#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPATCHZ_HPATCH_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C1790)
#define HPATCHZ_HPATCH_HPATCHZ_OFFSET UNITYSDK_OFFSET(0xB8C1690)
#define HPATCHZ_HPATCH_PATCH_OFFSET UNITYSDK_OFFSET(0xB8C1780)

namespace HPatchZ {
namespace offsets {
struct HPatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48867u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C1790u;
    static constexpr ::std::uintptr_t kRva_hpatchz = 0xB8C1690u;
    static constexpr ::std::uintptr_t kRva_Patch = 0xB8C1780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPatch_TypeDefinitionIndex = 48867u;
#pragma pack(push, 1)
class HPatch : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPATCHZ_HPATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPATCHZ_HPATCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_hpatchz = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_hpatchz { static constexpr ::std::uintptr_t rva = 0xB8C1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hpatchz"; using Fn = Fn_hpatchz; };
    static ::System::Int32 hpatchz(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPATCHZ_HPATCH_HPATCHZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPATCHZ_HPATCH_HPATCHZ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Patch = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Patch { static constexpr ::std::uintptr_t rva = 0xB8C1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Patch"; using Fn = Fn_Patch; };
    static ::System::Int32 Patch(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPATCHZ_HPATCH_PATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPATCHZ_HPATCH_PATCH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPatch) == 0x10, "HPatch size mismatch");
UNITYSDK_DIAG_POP
} // namespace HPatchZ
