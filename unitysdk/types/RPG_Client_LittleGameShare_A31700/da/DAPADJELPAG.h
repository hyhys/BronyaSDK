#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAPADJELPAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59CA10)
#define DAPADJELPAG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E59CA70)
#define DAPADJELPAG_MDKNCBOOCEC_OFFSET UNITYSDK_OFFSET(0x1E59CAD0)
#define DAPADJELPAG_ABPBNLMECCB_OFFSET UNITYSDK_OFFSET(0x1E59D230)
#define DAPADJELPAG_IGECEJEPOHO_OFFSET UNITYSDK_OFFSET(0x1E59D310)

namespace offsets {
struct DAPADJELPAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HMDIEDFGNEI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59CA10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E59CA70u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_MDKNCBOOCEC = 0x1E59CAD0u;
    static constexpr ::std::uintptr_t kRva_ABPBNLMECCB = 0x1E59D230u;
    static constexpr ::std::uintptr_t kRva_IGECEJEPOHO = 0x1E59D310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAPADJELPAG_TypeDefinitionIndex = 39037u;
#pragma pack(push, 1)
class DAPADJELPAG : public ::Il2CppObject {
public:
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
    ::MPKPFCNKECG* HMDIEDFGNEI; // 0x18
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPADJELPAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPADJELPAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E59CA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPADJELPAG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPADJELPAG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MDKNCBOOCEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDKNCBOOCEC { static constexpr ::std::uintptr_t rva = 0x1E59CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKNCBOOCEC"; using Fn = Fn_MDKNCBOOCEC; };
    ::System::Void MDKNCBOOCEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPADJELPAG_MDKNCBOOCEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPADJELPAG_MDKNCBOOCEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPBNLMECCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABPBNLMECCB { static constexpr ::std::uintptr_t rva = 0x1E59D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPBNLMECCB"; using Fn = Fn_ABPBNLMECCB; };
    ::System::Void ABPBNLMECCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPADJELPAG_ABPBNLMECCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPADJELPAG_ABPBNLMECCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGECEJEPOHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGECEJEPOHO { static constexpr ::std::uintptr_t rva = 0x1E59D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGECEJEPOHO"; using Fn = Fn_IGECEJEPOHO; };
    ::System::Void IGECEJEPOHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPADJELPAG_IGECEJEPOHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPADJELPAG_IGECEJEPOHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAPADJELPAG) == 0x28, "DAPADJELPAG size mismatch");
static_assert(offsetof(DAPADJELPAG, EEFMDEHLLFI) == 0x10, "DAPADJELPAG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DAPADJELPAG, HMDIEDFGNEI) == 0x18, "DAPADJELPAG.HMDIEDFGNEI offset mismatch");
static_assert(offsetof(DAPADJELPAG, PDENFEFCAGN) == 0x20, "DAPADJELPAG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
