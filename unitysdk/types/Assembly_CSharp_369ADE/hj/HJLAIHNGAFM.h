#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJLAIHNGAFM_CTOR_OFFSET UNITYSDK_OFFSET(0x177F9310)
#define HJLAIHNGAFM_GBHGNEEEEJC_OFFSET UNITYSDK_OFFSET(0x177F9470)
#define HJLAIHNGAFM_REBUILD_OFFSET UNITYSDK_OFFSET(0x177F94D0)
#define HJLAIHNGAFM_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0x177FA590)
#define HJLAIHNGAFM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177FA5D0)

namespace offsets {
struct HJLAIHNGAFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBLBBOKGAOP = 0x20u;
    static constexpr ::std::size_t kField_CIPONGCFEJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F9310u;
    static constexpr ::std::uintptr_t kRva_GBHGNEEEEJC = 0x177F9470u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0x177F94D0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0x177FA590u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177FA5D0u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJLAIHNGAFM_TypeDefinitionIndex = 78693u;
#pragma pack(push, 1)
class HJLAIHNGAFM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* OBLBBOKGAOP; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* CIPONGCFEJP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLAIHNGAFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLAIHNGAFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBHGNEEEEJC = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_GBHGNEEEEJC { static constexpr ::std::uintptr_t rva = 0x177F9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHGNEEEEJC"; using Fn = Fn_GBHGNEEEEJC; };
    ::System::Void GBHGNEEEEJC(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLAIHNGAFM_GBHGNEEEEJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLAIHNGAFM_GBHGNEEEEJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0x177F94D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLAIHNGAFM_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLAIHNGAFM_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0x177FA590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLAIHNGAFM_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLAIHNGAFM_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177FA5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJLAIHNGAFM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJLAIHNGAFM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJLAIHNGAFM) == 0x30, "HJLAIHNGAFM size mismatch");
static_assert(offsetof(HJLAIHNGAFM, OBLBBOKGAOP) == 0x20, "HJLAIHNGAFM.OBLBBOKGAOP offset mismatch");
static_assert(offsetof(HJLAIHNGAFM, CIPONGCFEJP) == 0x28, "HJLAIHNGAFM.CIPONGCFEJP offset mismatch");
UNITYSDK_DIAG_POP
