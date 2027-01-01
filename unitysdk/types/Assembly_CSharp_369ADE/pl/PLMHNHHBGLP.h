#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLMHNHHBGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xD463510)
#define PLMHNHHBGLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4635B0)
#define PLMHNHHBGLP_OIMKLIFNCAN_OFFSET UNITYSDK_OFFSET(0xD463600)
#define PLMHNHHBGLP_EILOGIDBCLD_OFFSET UNITYSDK_OFFSET(0xD4637B0)
#define PLMHNHHBGLP_GINNHHPNLNO_OFFSET UNITYSDK_OFFSET(0xD463810)
#define PLMHNHHBGLP_PBKLKFNKGDK_OFFSET UNITYSDK_OFFSET(0xD463940)

namespace offsets {
struct PLMHNHHBGLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPHMDJGACAN = 0x10u;
    static constexpr ::std::size_t kField_JFAEMHPKPLI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD463510u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4635B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OIMKLIFNCAN = 0xD463600u;
    static constexpr ::std::uintptr_t kRva_EILOGIDBCLD = 0xD4637B0u;
    static constexpr ::std::uintptr_t kRva_GINNHHPNLNO = 0xD463810u;
    static constexpr ::std::uintptr_t kRva_PBKLKFNKGDK = 0xD463940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLMHNHHBGLP_TypeDefinitionIndex = 59369u;
#pragma pack(push, 1)
class PLMHNHHBGLP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* GPHMDJGACAN; // 0x10
    ::System::Single JFAEMHPKPLI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD463510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4635B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OIMKLIFNCAN = ::System::Void (*)(void*, ::RPG::GameCore::AnimatorSpeedMultiplyReason, ::System::Single, const ::MethodInfo*);
    struct Hook_OIMKLIFNCAN { static constexpr ::std::uintptr_t rva = 0xD463600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMKLIFNCAN"; using Fn = Fn_OIMKLIFNCAN; };
    ::System::Void OIMKLIFNCAN(::RPG::GameCore::AnimatorSpeedMultiplyReason a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_OIMKLIFNCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimatorSpeedMultiplyReason, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_OIMKLIFNCAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EILOGIDBCLD = ::System::Void (*)(void*, ::RPG::GameCore::AnimatorSpeedMultiplyReason, const ::MethodInfo*);
    struct Hook_EILOGIDBCLD { static constexpr ::std::uintptr_t rva = 0xD4637B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILOGIDBCLD"; using Fn = Fn_EILOGIDBCLD; };
    ::System::Void EILOGIDBCLD(::RPG::GameCore::AnimatorSpeedMultiplyReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_EILOGIDBCLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimatorSpeedMultiplyReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_EILOGIDBCLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GINNHHPNLNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GINNHHPNLNO { static constexpr ::std::uintptr_t rva = 0xD463810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINNHHPNLNO"; using Fn = Fn_GINNHHPNLNO; };
    ::System::Single GINNHHPNLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_GINNHHPNLNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_GINNHHPNLNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBKLKFNKGDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBKLKFNKGDK { static constexpr ::std::uintptr_t rva = 0xD463940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKLKFNKGDK"; using Fn = Fn_PBKLKFNKGDK; };
    ::System::Void PBKLKFNKGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMHNHHBGLP_PBKLKFNKGDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMHNHHBGLP_PBKLKFNKGDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLMHNHHBGLP) == 0x20, "PLMHNHHBGLP size mismatch");
static_assert(offsetof(PLMHNHHBGLP, GPHMDJGACAN) == 0x10, "PLMHNHHBGLP.GPHMDJGACAN offset mismatch");
static_assert(offsetof(PLMHNHHBGLP, JFAEMHPKPLI) == 0x18, "PLMHNHHBGLP.JFAEMHPKPLI offset mismatch");
UNITYSDK_DIAG_POP
