#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GIAJHGPBIOA_CTOR_OFFSET UNITYSDK_OFFSET(0x174BD540)
#define GIAJHGPBIOA_NDOIBJEHDEE_OFFSET UNITYSDK_OFFSET(0x174BD5A0)

namespace offsets {
struct GIAJHGPBIOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72576u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFOODCDGFKH = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BD540u;
    static constexpr ::std::uintptr_t kRva_NDOIBJEHDEE = 0x174BD5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIAJHGPBIOA_TypeDefinitionIndex = 72576u;
#pragma pack(push, 1)
class GIAJHGPBIOA : public ::System::Exception {
public:
    ::System::String* LFOODCDGFKH; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAJHGPBIOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAJHGPBIOA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDOIBJEHDEE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NDOIBJEHDEE { static constexpr ::std::uintptr_t rva = 0x174BD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOIBJEHDEE"; using Fn = Fn_NDOIBJEHDEE; };
    ::System::String* NDOIBJEHDEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAJHGPBIOA_NDOIBJEHDEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAJHGPBIOA_NDOIBJEHDEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIAJHGPBIOA) == 0x90, "GIAJHGPBIOA size mismatch");
static_assert(offsetof(GIAJHGPBIOA, LFOODCDGFKH) == 0x88, "GIAJHGPBIOA.LFOODCDGFKH offset mismatch");
UNITYSDK_DIAG_POP
