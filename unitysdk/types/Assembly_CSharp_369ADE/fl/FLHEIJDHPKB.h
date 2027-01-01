#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLHEIJDHPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x17290D20)
#define FLHEIJDHPKB_MPEPMCDLLBP_OFFSET UNITYSDK_OFFSET(0x17290BD0)
#define FLHEIJDHPKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17290C30)
#define FLHEIJDHPKB_EDDBCKGHBBH_OFFSET UNITYSDK_OFFSET(0x17290DA0)
#define FLHEIJDHPKB_BPCEGGEMKFD_OFFSET UNITYSDK_OFFSET(0x17290E40)
#define FLHEIJDHPKB_BCNMBMOOFPE_OFFSET UNITYSDK_OFFSET(0x17290ED0)

namespace offsets {
struct FLHEIJDHPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82302u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKMNCOIGMMI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17290D20u;
    static constexpr ::std::uintptr_t kRva_MPEPMCDLLBP = 0x17290BD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17290C30u;
    static constexpr ::std::uintptr_t kRva_EDDBCKGHBBH = 0x17290DA0u;
    static constexpr ::std::uintptr_t kRva_BPCEGGEMKFD = 0x17290E40u;
    static constexpr ::std::uintptr_t kRva_BCNMBMOOFPE = 0x17290ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLHEIJDHPKB_TypeDefinitionIndex = 82302u;
#pragma pack(push, 1)
class FLHEIJDHPKB : public ::Il2CppObject {
public:
    ::Il2CppObject* DKMNCOIGMMI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17290D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPEPMCDLLBP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPEPMCDLLBP { static constexpr ::std::uintptr_t rva = 0x17290BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEPMCDLLBP"; using Fn = Fn_MPEPMCDLLBP; };
    ::System::Boolean MPEPMCDLLBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_MPEPMCDLLBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_MPEPMCDLLBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FLHEIJDHPKB* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17290C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FLHEIJDHPKB* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLHEIJDHPKB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EDDBCKGHBBH = ::System::Void (*)(void*, ::BLLEONBDOMJ*, const ::MethodInfo*);
    struct Hook_EDDBCKGHBBH { static constexpr ::std::uintptr_t rva = 0x17290DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDBCKGHBBH"; using Fn = Fn_EDDBCKGHBBH; };
    ::System::Void EDDBCKGHBBH(::BLLEONBDOMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_EDDBCKGHBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLLEONBDOMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_EDDBCKGHBBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPCEGGEMKFD = ::BLLEONBDOMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BPCEGGEMKFD { static constexpr ::std::uintptr_t rva = 0x17290E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPCEGGEMKFD"; using Fn = Fn_BPCEGGEMKFD; };
    ::BLLEONBDOMJ* BPCEGGEMKFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_BPCEGGEMKFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLLEONBDOMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_BPCEGGEMKFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCNMBMOOFPE = ::BLLEONBDOMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BCNMBMOOFPE { static constexpr ::std::uintptr_t rva = 0x17290ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCNMBMOOFPE"; using Fn = Fn_BCNMBMOOFPE; };
    ::BLLEONBDOMJ* BCNMBMOOFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLHEIJDHPKB_BCNMBMOOFPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLLEONBDOMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLHEIJDHPKB_BCNMBMOOFPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLHEIJDHPKB) == 0x18, "FLHEIJDHPKB size mismatch");
static_assert(offsetof(FLHEIJDHPKB, DKMNCOIGMMI) == 0x10, "FLHEIJDHPKB.DKMNCOIGMMI offset mismatch");
UNITYSDK_DIAG_POP
