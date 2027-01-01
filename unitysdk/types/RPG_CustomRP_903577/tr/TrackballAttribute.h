#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/tr/TrackballAttribute__Mode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87F20)
#define RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EC87F40)

namespace RPG::CustomRP {
namespace offsets {
struct TrackballAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39349u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SliderMin = 0x10u;
    static constexpr ::std::size_t kField_DefaultValue = 0x14u;
    static constexpr ::std::size_t kField_SliderMax = 0x24u;
    static constexpr ::std::size_t kField_mode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EC87F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackballAttribute_TypeDefinitionIndex = 39349u;
#pragma pack(push, 1)
class TrackballAttribute : public ::System::Attribute {
public:
    using Mode = ::RPG::CustomRP::TrackballAttribute__Mode;
    ::System::Single SliderMin; // 0x10
    ::UnityEngine::Vector4 DefaultValue; // 0x14
    ::System::Single SliderMax; // 0x24
    ::RPG::CustomRP::TrackballAttribute__Mode mode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::TrackballAttribute__Mode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::TrackballAttribute__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::TrackballAttribute__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::TrackballAttribute__Mode, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EC87F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::TrackballAttribute__Mode a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::TrackballAttribute__Mode, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_TRACKBALLATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackballAttribute) == 0x30, "TrackballAttribute size mismatch");
static_assert(offsetof(TrackballAttribute, SliderMin) == 0x10, "TrackballAttribute.SliderMin offset mismatch");
static_assert(offsetof(TrackballAttribute, DefaultValue) == 0x14, "TrackballAttribute.DefaultValue offset mismatch");
static_assert(offsetof(TrackballAttribute, SliderMax) == 0x24, "TrackballAttribute.SliderMax offset mismatch");
static_assert(offsetof(TrackballAttribute, mode) == 0x28, "TrackballAttribute.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
