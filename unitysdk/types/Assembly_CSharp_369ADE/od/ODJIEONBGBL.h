#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODJIEONBGBL_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9D80)
#define ODJIEONBGBL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCEB9DD0)

namespace offsets {
struct ODJIEONBGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLLLBFKIGIL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB9D80u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCEB9DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODJIEONBGBL_TypeDefinitionIndex = 65319u;
#pragma pack(push, 1)
class ODJIEONBGBL : public ::Il2CppObject {
public:
    ::BPGBJEDIAFP* BLLLBFKIGIL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPGBJEDIAFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPGBJEDIAFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJIEONBGBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGBJEDIAFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJIEONBGBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCEB9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::CAINPBIGHGM* ACMKLFOMPFC(::AHLEKJMMLBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJIEONBGBL_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJIEONBGBL_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODJIEONBGBL) == 0x18, "ODJIEONBGBL size mismatch");
static_assert(offsetof(ODJIEONBGBL, BLLLBFKIGIL) == 0x10, "ODJIEONBGBL.BLLLBFKIGIL offset mismatch");
UNITYSDK_DIAG_POP
