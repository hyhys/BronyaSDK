#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDEFNMCMIME_CTOR_OFFSET UNITYSDK_OFFSET(0x152455D0)
#define EDEFNMCMIME_EVALUATE_OFFSET UNITYSDK_OFFSET(0x15245600)
#define EDEFNMCMIME_CMMJFAELBKE_OFFSET UNITYSDK_OFFSET(0x15245880)

namespace offsets {
struct EDEFNMCMIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152455D0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x15245600u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_CMMJFAELBKE = 0x15245880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDEFNMCMIME_TypeDefinitionIndex = 60351u;
#pragma pack(push, 1)
class EDEFNMCMIME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsAllPuzzleStateMatchedClientOnly*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152455D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsAllPuzzleStateMatchedClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEFNMCMIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsAllPuzzleStateMatchedClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEFNMCMIME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x15245600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEFNMCMIME_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEFNMCMIME_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMMJFAELBKE = ::RPG::GameCore::PropComponent* (*)(void*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_CMMJFAELBKE { static constexpr ::std::uintptr_t rva = 0x15245880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMJFAELBKE"; using Fn = Fn_CMMJFAELBKE; };
    ::RPG::GameCore::PropComponent* CMMJFAELBKE(::RPG::GameCore::DynamicString* a1, ::RPG::GameCore::DynamicFloat* a2, ::RPG::GameCore::DynamicFloat* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEFNMCMIME_CMMJFAELBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, ::RPG::GameCore::DynamicString*, ::RPG::GameCore::DynamicFloat*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEFNMCMIME_CMMJFAELBKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
