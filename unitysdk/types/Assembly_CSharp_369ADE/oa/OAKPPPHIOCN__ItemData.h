#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define OAKPPPHIOCN_ITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xCDEFAC0)

namespace offsets {
struct OAKPPPHIOCN__ItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50776u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_VertexOffsetXZ1 = 0x38u;
    static constexpr ::std::size_t kField_VertexOffsetXZ2 = 0x3Cu;
    static constexpr ::std::size_t kField_VertexOffsetYZ1 = 0x40u;
    static constexpr ::std::size_t kField_VertexOffsetYZ2 = 0x44u;
    static constexpr ::std::size_t kField_UVOffset = 0x48u;
    static constexpr ::std::size_t kField_VertexOffsetXY1 = 0x4Cu;
    static constexpr ::std::size_t kField_VertexOffsetYX1 = 0x50u;
    static constexpr ::std::size_t kField_CustomDataEncode = 0x54u;
    static constexpr ::std::size_t kField_CustomColor = 0x64u;
    static constexpr ::std::size_t kField_CustomAtlasID = 0x74u;
    static constexpr ::std::size_t kField_CustomWSBlendAtlasID = 0x78u;
    static constexpr ::std::size_t kField_IfSkipNormalFix = 0x7Cu;
    static constexpr ::std::size_t kField_IfForceUpNormal = 0x7Du;
    static constexpr ::std::size_t kField_MainUVScale = 0x80u;
    static constexpr ::std::size_t kField_LeftTopOffsetZ = 0x84u;
    static constexpr ::std::size_t kField_RightTopOffsetZ = 0x88u;
    static constexpr ::std::size_t kField_RightTopOffsetX = 0x8Cu;
    static constexpr ::std::size_t kField_RightTopOffsetY = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDEFAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKPPPHIOCN__ItemData_TypeDefinitionIndex = 50776u;
#pragma pack(push, 1)
class OAKPPPHIOCN__ItemData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Pos; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::System::Single VertexOffsetXZ1; // 0x38
    ::System::Single VertexOffsetXZ2; // 0x3C
    ::System::Single VertexOffsetYZ1; // 0x40
    ::System::Single VertexOffsetYZ2; // 0x44
    ::System::Single UVOffset; // 0x48
    ::System::Single VertexOffsetXY1; // 0x4C
    ::System::Single VertexOffsetYX1; // 0x50
    ::UnityEngine::Vector4 CustomDataEncode; // 0x54
    ::UnityEngine::Color CustomColor; // 0x64
    ::System::Int32 CustomAtlasID; // 0x74
    ::System::Int32 CustomWSBlendAtlasID; // 0x78
    ::System::Boolean IfSkipNormalFix; // 0x7C
    ::System::Boolean IfForceUpNormal; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::System::Single MainUVScale; // 0x80
    ::System::Single LeftTopOffsetZ; // 0x84
    ::System::Single RightTopOffsetZ; // 0x88
    ::System::Single RightTopOffsetX; // 0x8C
    ::System::Single RightTopOffsetY; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDEFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_ITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_ITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKPPPHIOCN__ItemData) == 0x98, "OAKPPPHIOCN__ItemData size mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, Pos) == 0x10, "OAKPPPHIOCN__ItemData.Pos offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, Rotation) == 0x1C, "OAKPPPHIOCN__ItemData.Rotation offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, Scale) == 0x2C, "OAKPPPHIOCN__ItemData.Scale offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetXZ1) == 0x38, "OAKPPPHIOCN__ItemData.VertexOffsetXZ1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetXZ2) == 0x3C, "OAKPPPHIOCN__ItemData.VertexOffsetXZ2 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetYZ1) == 0x40, "OAKPPPHIOCN__ItemData.VertexOffsetYZ1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetYZ2) == 0x44, "OAKPPPHIOCN__ItemData.VertexOffsetYZ2 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, UVOffset) == 0x48, "OAKPPPHIOCN__ItemData.UVOffset offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetXY1) == 0x4C, "OAKPPPHIOCN__ItemData.VertexOffsetXY1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, VertexOffsetYX1) == 0x50, "OAKPPPHIOCN__ItemData.VertexOffsetYX1 offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, CustomDataEncode) == 0x54, "OAKPPPHIOCN__ItemData.CustomDataEncode offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, CustomColor) == 0x64, "OAKPPPHIOCN__ItemData.CustomColor offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, CustomAtlasID) == 0x74, "OAKPPPHIOCN__ItemData.CustomAtlasID offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, CustomWSBlendAtlasID) == 0x78, "OAKPPPHIOCN__ItemData.CustomWSBlendAtlasID offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, IfSkipNormalFix) == 0x7C, "OAKPPPHIOCN__ItemData.IfSkipNormalFix offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, IfForceUpNormal) == 0x7D, "OAKPPPHIOCN__ItemData.IfForceUpNormal offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, MainUVScale) == 0x80, "OAKPPPHIOCN__ItemData.MainUVScale offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, LeftTopOffsetZ) == 0x84, "OAKPPPHIOCN__ItemData.LeftTopOffsetZ offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, RightTopOffsetZ) == 0x88, "OAKPPPHIOCN__ItemData.RightTopOffsetZ offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, RightTopOffsetX) == 0x8C, "OAKPPPHIOCN__ItemData.RightTopOffsetX offset mismatch");
static_assert(offsetof(OAKPPPHIOCN__ItemData, RightTopOffsetY) == 0x90, "OAKPPPHIOCN__ItemData.RightTopOffsetY offset mismatch");
UNITYSDK_DIAG_POP
