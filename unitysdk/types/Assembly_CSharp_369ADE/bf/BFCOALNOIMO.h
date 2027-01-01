#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFCOALNOIMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0AC90)
#define BFCOALNOIMO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBF0ACC0)
#define BFCOALNOIMO_LJJPIIGFHGA_OFFSET UNITYSDK_OFFSET(0xBF0AFA0)

namespace offsets {
struct BFCOALNOIMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0AC90u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xBF0ACC0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_LJJPIIGFHGA = 0xBF0AFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFCOALNOIMO_TypeDefinitionIndex = 56903u;
#pragma pack(push, 1)
class BFCOALNOIMO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPHBMOOMENK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DPHBMOOMENK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCOALNOIMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPHBMOOMENK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCOALNOIMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xBF0ACC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCOALNOIMO_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCOALNOIMO_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJJPIIGFHGA = ::Il2CppObject* (*)(::CILNKGMHIIE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJJPIIGFHGA { static constexpr ::std::uintptr_t rva = 0xBF0AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJPIIGFHGA"; using Fn = Fn_LJJPIIGFHGA; };
    static ::Il2CppObject* LJJPIIGFHGA(::CILNKGMHIIE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCOALNOIMO_LJJPIIGFHGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::CILNKGMHIIE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCOALNOIMO_LJJPIIGFHGA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
