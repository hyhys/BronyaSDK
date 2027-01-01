#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHIIPFLHJFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF51D60)
#define OHIIPFLHJFG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF51D90)
#define OHIIPFLHJFG_OMHDGNOHGBJ_OFFSET UNITYSDK_OFFSET(0xCF51FD0)

namespace offsets {
struct OHIIPFLHJFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF51D60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF51D90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OMHDGNOHGBJ = 0xCF51FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHIIPFLHJFG_TypeDefinitionIndex = 57976u;
#pragma pack(push, 1)
class OHIIPFLHJFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackScepterProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF51D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackScepterProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIIPFLHJFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackScepterProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIIPFLHJFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF51D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIIPFLHJFG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIIPFLHJFG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMHDGNOHGBJ = ::System::Void (*)(void*, ::HGLDNPONBAM*, const ::MethodInfo*);
    struct Hook_OMHDGNOHGBJ { static constexpr ::std::uintptr_t rva = 0xCF51FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHDGNOHGBJ"; using Fn = Fn_OMHDGNOHGBJ; };
    ::System::Void OMHDGNOHGBJ(::HGLDNPONBAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIIPFLHJFG_OMHDGNOHGBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGLDNPONBAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIIPFLHJFG_OMHDGNOHGBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
