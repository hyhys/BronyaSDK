#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_TEXTCURVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17044B70)

namespace EnviromentSystemV2Space {
namespace offsets {
struct TextCurveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17044B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextCurveData_TypeDefinitionIndex = 51330u;
#pragma pack(push, 1)
class TextCurveData : public ::Il2CppObject {
public:
    ::System::Single time_; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* path; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17044B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_TEXTCURVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_TEXTCURVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextCurveData) == 0x20, "TextCurveData size mismatch");
static_assert(offsetof(TextCurveData, time_) == 0x10, "TextCurveData.time_ offset mismatch");
static_assert(offsetof(TextCurveData, path) == 0x18, "TextCurveData.path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
