#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA30970)
#define RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA2F720)
#define RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_COMPARETO_OFFSET UNITYSDK_OFFSET(0xBA30980)

namespace RPGTools::HoudiniToUnity {
namespace offsets {
struct CurveSplitPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48806u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_t = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA30970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA2F720u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xBA30980u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveSplitPoint_TypeDefinitionIndex = 48806u;
#pragma pack(push, 1)
class CurveSplitPoint : public ::Il2CppObject {
public:
    ::System::Single t; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA30970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA2F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPGTools::HoudiniToUnity::CurveSplitPoint*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xBA30980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPGTools::HoudiniToUnity::CurveSplitPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPGTools::HoudiniToUnity::CurveSplitPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVESPLITPOINT_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPGTools::HoudiniToUnity::CurveSplitPoint* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveSplitPoint) == 0x18, "CurveSplitPoint size mismatch");
static_assert(offsetof(CurveSplitPoint, t) == 0x10, "CurveSplitPoint.t offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::HoudiniToUnity
