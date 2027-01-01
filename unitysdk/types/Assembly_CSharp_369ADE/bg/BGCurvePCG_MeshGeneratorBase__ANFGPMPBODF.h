#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HAGAFPDHLCK__OLFNOOEBKIF.h"

#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CTOR_OFFSET UNITYSDK_OFFSET(0xF95D7B0)
#define RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CLONE_OFFSET UNITYSDK_OFFSET(0xF95D7F0)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54246u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJKGJKBDMMJ = 0x50u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x54u;
    static constexpr ::std::size_t kField_KJJLMBOOIMG = 0x58u;
    static constexpr ::std::size_t kField_HLPIIANJHLN = 0x5Cu;
    static constexpr ::std::size_t kField_OLLPMCIJNPD = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF95D7B0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF95D7F0u;
    static constexpr int kSlot_Clone = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF_TypeDefinitionIndex = 54246u;
#pragma pack(push, 1)
class BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF : public ::HAGAFPDHLCK__OLFNOOEBKIF {
public:
    ::System::Single EJKGJKBDMMJ; // 0x50
    ::System::Single BJOCBPFKJDP; // 0x54
    ::System::Single KJJLMBOOIMG; // 0x58
    ::System::Single HLPIIANJHLN; // 0x5C
    ::System::Single OLLPMCIJNPD; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF95D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF95D7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_MESHGENERATORBASE_ANFGPMPBODF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF) == 0x68, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF size mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF, EJKGJKBDMMJ) == 0x50, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF.EJKGJKBDMMJ offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF, BJOCBPFKJDP) == 0x54, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF, KJJLMBOOIMG) == 0x58, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF.KJJLMBOOIMG offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF, HLPIIANJHLN) == 0x5C, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF.HLPIIANJHLN offset mismatch");
static_assert(offsetof(BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF, OLLPMCIJNPD) == 0x60, "BGCurvePCG_MeshGeneratorBase__ANFGPMPBODF.OLLPMCIJNPD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
