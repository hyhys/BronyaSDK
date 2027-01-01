#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_TAILORINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01E7B0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct TailoringInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrenchSort = 0x10u;
    static constexpr ::std::size_t kField_LCID = 0x14u;
    static constexpr ::std::size_t kField_TailoringIndex = 0x18u;
    static constexpr ::std::size_t kField_TailoringCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TailoringInfo_TypeDefinitionIndex = 31u;
#pragma pack(push, 1)
class TailoringInfo : public ::Il2CppObject {
public:
    ::System::Boolean FrenchSort; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 LCID; // 0x14
    ::System::Int32 TailoringIndex; // 0x18
    ::System::Int32 TailoringCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_TAILORINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_TAILORINGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TailoringInfo) == 0x20, "TailoringInfo size mismatch");
static_assert(offsetof(TailoringInfo, FrenchSort) == 0x10, "TailoringInfo.FrenchSort offset mismatch");
static_assert(offsetof(TailoringInfo, LCID) == 0x14, "TailoringInfo.LCID offset mismatch");
static_assert(offsetof(TailoringInfo, TailoringIndex) == 0x18, "TailoringInfo.TailoringIndex offset mismatch");
static_assert(offsetof(TailoringInfo, TailoringCount) == 0x1C, "TailoringInfo.TailoringCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
