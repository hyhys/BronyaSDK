#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIHABHPNGJB_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D5040)
#define CIHABHPNGJB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xE2D50B0)
#define CIHABHPNGJB_HHIHNBDLEOJ_OFFSET UNITYSDK_OFFSET(0xE2D5330)

namespace offsets {
struct CIHABHPNGJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D5040u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xE2D50B0u;
    static constexpr int kSlot_Evaluate = 7;
    static constexpr ::std::uintptr_t kRva_HHIHNBDLEOJ = 0xE2D5330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIHABHPNGJB_TypeDefinitionIndex = 61515u;
#pragma pack(push, 1)
class CIHABHPNGJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AdvGroupFetchTargetByString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AdvGroupFetchTargetByString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHABHPNGJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvGroupFetchTargetByString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHABHPNGJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xE2D50B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHABHPNGJB_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHABHPNGJB_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HHIHNBDLEOJ = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HHIHNBDLEOJ { static constexpr ::std::uintptr_t rva = 0xE2D5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHIHNBDLEOJ"; using Fn = Fn_HHIHNBDLEOJ; };
    static ::System::Boolean HHIHNBDLEOJ(::RPG::GameCore::TaskContext* a1, ::System::String* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHABHPNGJB_HHIHNBDLEOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHABHPNGJB_HHIHNBDLEOJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
