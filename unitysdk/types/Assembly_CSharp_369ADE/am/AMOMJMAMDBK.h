#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMOMJMAMDBK_CTOR_OFFSET UNITYSDK_OFFSET(0x170A78C0)
#define AMOMJMAMDBK_LFIMGEAEBID_OFFSET UNITYSDK_OFFSET(0x170A7960)
#define AMOMJMAMDBK_BHDNJEDHGMK_OFFSET UNITYSDK_OFFSET(0x170A8670)
#define AMOMJMAMDBK_REBUILD_OFFSET UNITYSDK_OFFSET(0x170A79B0)
#define AMOMJMAMDBK_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0x170A86C0)

namespace offsets {
struct AMOMJMAMDBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78690u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_CLPLIBODOGC = 0x28u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A78C0u;
    static constexpr ::std::uintptr_t kRva_LFIMGEAEBID = 0x170A7960u;
    static constexpr ::std::uintptr_t kRva_BHDNJEDHGMK = 0x170A8670u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0x170A79B0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0x170A86C0u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMOMJMAMDBK_TypeDefinitionIndex = 78690u;
#pragma pack(push, 1)
class AMOMJMAMDBK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* IGHAHBNLIJA; // 0x20
    ::System::Int32 CLPLIBODOGC; // 0x28
    ::System::Int32 IACHHFMCKMC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMJMAMDBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMJMAMDBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFIMGEAEBID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFIMGEAEBID { static constexpr ::std::uintptr_t rva = 0x170A7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIMGEAEBID"; using Fn = Fn_LFIMGEAEBID; };
    ::System::Void LFIMGEAEBID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMJMAMDBK_LFIMGEAEBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMJMAMDBK_LFIMGEAEBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHDNJEDHGMK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHDNJEDHGMK { static constexpr ::std::uintptr_t rva = 0x170A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDNJEDHGMK"; using Fn = Fn_BHDNJEDHGMK; };
    ::System::Void BHDNJEDHGMK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMJMAMDBK_BHDNJEDHGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMJMAMDBK_BHDNJEDHGMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0x170A79B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMJMAMDBK_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMJMAMDBK_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0x170A86C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMJMAMDBK_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMJMAMDBK_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMOMJMAMDBK) == 0x30, "AMOMJMAMDBK size mismatch");
static_assert(offsetof(AMOMJMAMDBK, IGHAHBNLIJA) == 0x20, "AMOMJMAMDBK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AMOMJMAMDBK, CLPLIBODOGC) == 0x28, "AMOMJMAMDBK.CLPLIBODOGC offset mismatch");
static_assert(offsetof(AMOMJMAMDBK, IACHHFMCKMC) == 0x2C, "AMOMJMAMDBK.IACHHFMCKMC offset mismatch");
UNITYSDK_DIAG_POP
