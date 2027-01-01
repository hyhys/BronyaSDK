#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCOMPBCHHKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B17C0)
#define PCOMPBCHHKC_BDPEHIMKDAL_OFFSET UNITYSDK_OFFSET(0x1E7B1430)
#define PCOMPBCHHKC_EFIINPPKLDE_OFFSET UNITYSDK_OFFSET(0x1E7B1590)
#define PCOMPBCHHKC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E7B16F0)

namespace offsets {
struct PCOMPBCHHKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38499u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMIODLLHPEH = 0x10u;
    static constexpr ::std::size_t kField_OGOEEKNLOON = 0x18u;
    static constexpr ::std::size_t kField_JMKOAHBFANB = 0x20u;
    static constexpr ::std::size_t kField_KNEFCBAALDF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B17C0u;
    static constexpr ::std::uintptr_t kRva_BDPEHIMKDAL = 0x1E7B1430u;
    static constexpr ::std::uintptr_t kRva_EFIINPPKLDE = 0x1E7B1590u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E7B16F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCOMPBCHHKC_TypeDefinitionIndex = 38499u;
#pragma pack(push, 1)
class PCOMPBCHHKC : public ::Il2CppObject {
public:
    using u_u_c = ::PCOMPBCHHKC__u_u_c;
    ::Il2CppList<::LAAOKALNHIO*>* CMIODLLHPEH; // 0x10
    ::Il2CppList<::LAAOKALNHIO*>* OGOEEKNLOON; // 0x18
    ::System::UInt64 JMKOAHBFANB; // 0x20
    ::System::UInt32 KNEFCBAALDF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDPEHIMKDAL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BDPEHIMKDAL { static constexpr ::std::uintptr_t rva = 0x1E7B1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPEHIMKDAL"; using Fn = Fn_BDPEHIMKDAL; };
    ::System::String* BDPEHIMKDAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_BDPEHIMKDAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_BDPEHIMKDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFIINPPKLDE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EFIINPPKLDE { static constexpr ::std::uintptr_t rva = 0x1E7B1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIINPPKLDE"; using Fn = Fn_EFIINPPKLDE; };
    ::System::String* EFIINPPKLDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_EFIINPPKLDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_EFIINPPKLDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E7B16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOMPBCHHKC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOMPBCHHKC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCOMPBCHHKC) == 0x30, "PCOMPBCHHKC size mismatch");
static_assert(offsetof(PCOMPBCHHKC, CMIODLLHPEH) == 0x10, "PCOMPBCHHKC.CMIODLLHPEH offset mismatch");
static_assert(offsetof(PCOMPBCHHKC, OGOEEKNLOON) == 0x18, "PCOMPBCHHKC.OGOEEKNLOON offset mismatch");
static_assert(offsetof(PCOMPBCHHKC, JMKOAHBFANB) == 0x20, "PCOMPBCHHKC.JMKOAHBFANB offset mismatch");
static_assert(offsetof(PCOMPBCHHKC, KNEFCBAALDF) == 0x28, "PCOMPBCHHKC.KNEFCBAALDF offset mismatch");
UNITYSDK_DIAG_POP
