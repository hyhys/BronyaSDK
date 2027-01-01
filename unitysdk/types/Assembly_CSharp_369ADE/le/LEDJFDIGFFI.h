#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEDJFDIGFFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC633C70)
#define LEDJFDIGFFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC633CA0)
#define LEDJFDIGFFI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC633E30)
#define LEDJFDIGFFI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC633E80)
#define LEDJFDIGFFI_CAEHGPGKMMD_OFFSET UNITYSDK_OFFSET(0xC633CF0)
#define LEDJFDIGFFI_ECPCKGFCGHD_OFFSET UNITYSDK_OFFSET(0xC634420)

namespace offsets {
struct LEDJFDIGFFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57991u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCINGOMKEPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC633C70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC633CA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC633E30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC633E80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CAEHGPGKMMD = 0xC633CF0u;
    static constexpr ::std::uintptr_t kRva_ECPCKGFCGHD = 0xC634420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEDJFDIGFFI_TypeDefinitionIndex = 57991u;
#pragma pack(push, 1)
class LEDJFDIGFFI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Action* MCINGOMKEPI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartEnterBattlePreload*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC633C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartEnterBattlePreload* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartEnterBattlePreload*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC633CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC633E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC633E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CAEHGPGKMMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAEHGPGKMMD { static constexpr ::std::uintptr_t rva = 0xC633CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEHGPGKMMD"; using Fn = Fn_CAEHGPGKMMD; };
    ::System::Void CAEHGPGKMMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_CAEHGPGKMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_CAEHGPGKMMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPCKGFCGHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECPCKGFCGHD { static constexpr ::std::uintptr_t rva = 0xC634420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPCKGFCGHD"; using Fn = Fn_ECPCKGFCGHD; };
    ::System::Void ECPCKGFCGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEDJFDIGFFI_ECPCKGFCGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEDJFDIGFFI_ECPCKGFCGHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEDJFDIGFFI) == 0x30, "LEDJFDIGFFI size mismatch");
static_assert(offsetof(LEDJFDIGFFI, MCINGOMKEPI) == 0x28, "LEDJFDIGFFI.MCINGOMKEPI offset mismatch");
UNITYSDK_DIAG_POP
