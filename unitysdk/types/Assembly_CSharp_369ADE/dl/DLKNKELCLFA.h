#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DLKNKELCLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x11681210)
#define DLKNKELCLFA_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0x11681220)
#define DLKNKELCLFA_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x116812A0)
#define DLKNKELCLFA_COMPARE_OFFSET UNITYSDK_OFFSET(0x116815C0)
#define DLKNKELCLFA_GNHDPFKBDGD_OFFSET UNITYSDK_OFFSET(0x116816D0)

namespace offsets {
struct DLKNKELCLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMEGANPAIMK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11681210u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0x11681220u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Transform = 0x116812A0u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_Compare = 0x116815C0u;
    static constexpr int kSlot_Compare = 7;
    static constexpr ::std::uintptr_t kRva_GNHDPFKBDGD = 0x116816D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKNKELCLFA_TypeDefinitionIndex = 61592u;
#pragma pack(push, 1)
class DLKNKELCLFA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::FixPoint AMEGANPAIMK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11681210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByAITag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKNKELCLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByAITag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKNKELCLFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0x11681220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKNKELCLFA_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKNKELCLFA_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x116812A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKNKELCLFA_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKNKELCLFA_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x116815C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKNKELCLFA_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKNKELCLFA_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GNHDPFKBDGD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GNHDPFKBDGD { static constexpr ::std::uintptr_t rva = 0x116816D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHDPFKBDGD"; using Fn = Fn_GNHDPFKBDGD; };
    ::RPG::GameCore::FixPoint GNHDPFKBDGD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKNKELCLFA_GNHDPFKBDGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKNKELCLFA_GNHDPFKBDGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKNKELCLFA) == 0x20, "DLKNKELCLFA size mismatch");
static_assert(offsetof(DLKNKELCLFA, AMEGANPAIMK) == 0x18, "DLKNKELCLFA.AMEGANPAIMK offset mismatch");
UNITYSDK_DIAG_POP
