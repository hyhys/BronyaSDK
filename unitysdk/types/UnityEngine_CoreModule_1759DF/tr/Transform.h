#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_TRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x215DEB60)
#define UNITYENGINE_TRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x215DEB70)
#define UNITYENGINE_TRANSFORM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x215DEBD0)
#define UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x215DEBF0)
#define UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x215DEC50)
#define UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DEC70)
#define UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DECD0)
#define UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_OFFSET UNITYSDK_OFFSET(0x215DECF0)
#define UNITYENGINE_TRANSFORM_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DED10)
#define UNITYENGINE_TRANSFORM_SET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DEE50)
#define UNITYENGINE_TRANSFORM_GET_LOCALEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DEED0)
#define UNITYENGINE_TRANSFORM_SET_LOCALEULERANGLES_OFFSET UNITYSDK_OFFSET(0x215DF010)
#define UNITYENGINE_TRANSFORM_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215DF090)
#define UNITYENGINE_TRANSFORM_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215DF1F0)
#define UNITYENGINE_TRANSFORM_GET_UP_OFFSET UNITYSDK_OFFSET(0x215DF260)
#define UNITYENGINE_TRANSFORM_SET_UP_OFFSET UNITYSDK_OFFSET(0x215DF3C0)
#define UNITYENGINE_TRANSFORM_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0x215DF430)
#define UNITYENGINE_TRANSFORM_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0x215DF590)
#define UNITYENGINE_TRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x215DEE10)
#define UNITYENGINE_TRANSFORM_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x215DEEC0)
#define UNITYENGINE_TRANSFORM_GET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0x215DEFD0)
#define UNITYENGINE_TRANSFORM_SET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0x215DF080)
#define UNITYENGINE_TRANSFORM_GET_ROTATIONORDER_OFFSET UNITYSDK_OFFSET(0x215DF640)
#define UNITYENGINE_TRANSFORM_SET_ROTATIONORDER_OFFSET UNITYSDK_OFFSET(0x215DF660)
#define UNITYENGINE_TRANSFORM_GETROTATIONORDERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215DF650)
#define UNITYENGINE_TRANSFORM_SETROTATIONORDERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215DF670)
#define UNITYENGINE_TRANSFORM_GET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0x215DF680)
#define UNITYENGINE_TRANSFORM_SET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0x215DF6E0)
#define UNITYENGINE_TRANSFORM_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x215DF700)
#define UNITYENGINE_TRANSFORM_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x215DF720)
#define UNITYENGINE_TRANSFORM_GET_PARENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x215DF710)
#define UNITYENGINE_TRANSFORM_SET_PARENTINTERNAL_OFFSET UNITYSDK_OFFSET(0x215DF7D0)
#define UNITYENGINE_TRANSFORM_GETPARENT_OFFSET UNITYSDK_OFFSET(0x215DF7E0)
#define UNITYENGINE_TRANSFORM_SETPARENT_OFFSET UNITYSDK_OFFSET(0x215DF7F0)
#define UNITYENGINE_TRANSFORM_SETPARENT_OFFSET_2 UNITYSDK_OFFSET(0x215DF800)
#define UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x215DF810)
#define UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x215DF880)
#define UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0x215DF8F0)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x215DF910)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_2 UNITYSDK_OFFSET(0x215DFA60)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_3 UNITYSDK_OFFSET(0x215DFB20)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_4 UNITYSDK_OFFSET(0x215DFC60)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_5 UNITYSDK_OFFSET(0x215DFD50)
#define UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_6 UNITYSDK_OFFSET(0x215DFE60)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET UNITYSDK_OFFSET(0x215DFFC0)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET_2 UNITYSDK_OFFSET(0x215E0430)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET_3 UNITYSDK_OFFSET(0x215E0560)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET_4 UNITYSDK_OFFSET(0x215E0590)
#define UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_OFFSET UNITYSDK_OFFSET(0x215E06B0)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET_5 UNITYSDK_OFFSET(0x215E06D0)
#define UNITYENGINE_TRANSFORM_ROTATE_OFFSET_6 UNITYSDK_OFFSET(0x215E0790)
#define UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET UNITYSDK_OFFSET(0x215E0830)
#define UNITYENGINE_TRANSFORM_LOOKAT_OFFSET UNITYSDK_OFFSET(0x215E0AD0)
#define UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_2 UNITYSDK_OFFSET(0x215E0B90)
#define UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_3 UNITYSDK_OFFSET(0x215E0B50)
#define UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_4 UNITYSDK_OFFSET(0x215E0C30)
#define UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_OFFSET UNITYSDK_OFFSET(0x215E0C20)
#define UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0x215DFA10)
#define UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET_2 UNITYSDK_OFFSET(0x215E0C90)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0x215E0CF0)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET_2 UNITYSDK_OFFSET(0x215E0D50)
#define UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0x215E0DB0)
#define UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E0E10)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0x215E0E70)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E0ED0)
#define UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0x215E0F30)
#define UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET_2 UNITYSDK_OFFSET(0x215E0F90)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0x215E0FF0)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET_2 UNITYSDK_OFFSET(0x215E1050)
#define UNITYENGINE_TRANSFORM_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x215E10B0)
#define UNITYENGINE_TRANSFORM_GETROOT_OFFSET UNITYSDK_OFFSET(0x215E10C0)
#define UNITYENGINE_TRANSFORM_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x215E10D0)
#define UNITYENGINE_TRANSFORM_DETACHCHILDREN_OFFSET UNITYSDK_OFFSET(0x215E10E0)
#define UNITYENGINE_TRANSFORM_SETASFIRSTSIBLING_OFFSET UNITYSDK_OFFSET(0x215E10F0)
#define UNITYENGINE_TRANSFORM_SETASLASTSIBLING_OFFSET UNITYSDK_OFFSET(0x215E1100)
#define UNITYENGINE_TRANSFORM_SETSIBLINGINDEX_OFFSET UNITYSDK_OFFSET(0x215E1110)
#define UNITYENGINE_TRANSFORM_GETSIBLINGINDEXBYCLIENT_OFFSET UNITYSDK_OFFSET(0x215E1120)
#define UNITYENGINE_TRANSFORM_GETSIBLINGINDEX_OFFSET UNITYSDK_OFFSET(0x215E1130)
#define UNITYENGINE_TRANSFORM_FINDRELATIVETRANSFORMWITHPATH_OFFSET UNITYSDK_OFFSET(0x215E1140)
#define UNITYENGINE_TRANSFORM_FIND_OFFSET UNITYSDK_OFFSET(0x215E1150)
#define UNITYENGINE_TRANSFORM_SENDTRANSFORMCHANGEDSCALE_OFFSET UNITYSDK_OFFSET(0x215E11D0)
#define UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x215E11E0)
#define UNITYENGINE_TRANSFORM_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0x215E1240)
#define UNITYENGINE_TRANSFORM_GET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x215E1250)
#define UNITYENGINE_TRANSFORM_SET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x215E1260)
#define UNITYENGINE_TRANSFORM_FINDCHILD_OFFSET UNITYSDK_OFFSET(0x215E1270)
#define UNITYENGINE_TRANSFORM_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x215E12F0)
#define UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET_2 UNITYSDK_OFFSET(0x215E1330)
#define UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_OFFSET UNITYSDK_OFFSET(0x215E1350)
#define UNITYENGINE_TRANSFORM_GETCHILD_OFFSET UNITYSDK_OFFSET(0x215E1370)
#define UNITYENGINE_TRANSFORM_GETCHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x215E1380)
#define UNITYENGINE_TRANSFORM_GET_HIERARCHYCAPACITY_OFFSET UNITYSDK_OFFSET(0x215E1390)
#define UNITYENGINE_TRANSFORM_SET_HIERARCHYCAPACITY_OFFSET UNITYSDK_OFFSET(0x215E13B0)
#define UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCAPACITY_OFFSET UNITYSDK_OFFSET(0x215E13A0)
#define UNITYENGINE_TRANSFORM_INTERNAL_SETHIERARCHYCAPACITY_OFFSET UNITYSDK_OFFSET(0x215E13C0)
#define UNITYENGINE_TRANSFORM_GET_HIERARCHYCOUNT_OFFSET UNITYSDK_OFFSET(0x215E13D0)
#define UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCOUNT_OFFSET UNITYSDK_OFFSET(0x215E13E0)
#define UNITYENGINE_TRANSFORM_ISNONUNIFORMSCALETRANSFORM_OFFSET UNITYSDK_OFFSET(0x215E13F0)
#define UNITYENGINE_TRANSFORM_REGISTERRESONANCE_OFFSET UNITYSDK_OFFSET(0x215E1400)
#define UNITYENGINE_TRANSFORM_UNREGISTERRESONANCE_OFFSET UNITYSDK_OFFSET(0x215E1410)
#define UNITYENGINE_TRANSFORM_RESONATENONALLOC_OFFSET UNITYSDK_OFFSET(0x215E1420)
#define UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_OFFSET UNITYSDK_OFFSET(0x215E1430)
#define UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_OFFSET UNITYSDK_OFFSET(0x215E14A0)
#define UNITYENGINE_TRANSFORM_GET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEBC0)
#define UNITYENGINE_TRANSFORM_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEBE0)
#define UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEC40)
#define UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DEC60)
#define UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DECC0)
#define UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DECE0)
#define UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DED00)
#define UNITYENGINE_TRANSFORM_GET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF600)
#define UNITYENGINE_TRANSFORM_SET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF610)
#define UNITYENGINE_TRANSFORM_GET_LOCALROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF620)
#define UNITYENGINE_TRANSFORM_SET_LOCALROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF630)
#define UNITYENGINE_TRANSFORM_GET_LOCALSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF6D0)
#define UNITYENGINE_TRANSFORM_SET_LOCALSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF6F0)
#define UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF870)
#define UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF8E0)
#define UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DF900)
#define UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E06C0)
#define UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0C70)
#define UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0C80)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0D40)
#define UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0E00)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0EC0)
#define UNITYENGINE_TRANSFORM_TRANSFORMPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E0F80)
#define UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1040)
#define UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1230)
#define UNITYENGINE_TRANSFORM_ROTATEAROUND_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1340)
#define UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1360)
#define UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1490)
#define UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E1500)

namespace UnityEngine {
namespace offsets {
struct Transform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DEB60u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x215DEB70u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x215DEBD0u;
    static constexpr ::std::uintptr_t kRva_get_localPosition = 0x215DEBF0u;
    static constexpr ::std::uintptr_t kRva_set_localPosition = 0x215DEC50u;
    static constexpr ::std::uintptr_t kRva_GetLocalEulerAngles = 0x215DEC70u;
    static constexpr ::std::uintptr_t kRva_SetLocalEulerAngles = 0x215DECD0u;
    static constexpr ::std::uintptr_t kRva_SetLocalEulerHint = 0x215DECF0u;
    static constexpr ::std::uintptr_t kRva_get_eulerAngles = 0x215DED10u;
    static constexpr ::std::uintptr_t kRva_set_eulerAngles = 0x215DEE50u;
    static constexpr ::std::uintptr_t kRva_get_localEulerAngles = 0x215DEED0u;
    static constexpr ::std::uintptr_t kRva_set_localEulerAngles = 0x215DF010u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x215DF090u;
    static constexpr ::std::uintptr_t kRva_set_right = 0x215DF1F0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0x215DF260u;
    static constexpr ::std::uintptr_t kRva_set_up = 0x215DF3C0u;
    static constexpr ::std::uintptr_t kRva_get_forward = 0x215DF430u;
    static constexpr ::std::uintptr_t kRva_set_forward = 0x215DF590u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x215DEE10u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x215DEEC0u;
    static constexpr ::std::uintptr_t kRva_get_localRotation = 0x215DEFD0u;
    static constexpr ::std::uintptr_t kRva_set_localRotation = 0x215DF080u;
    static constexpr ::std::uintptr_t kRva_get_rotationOrder = 0x215DF640u;
    static constexpr ::std::uintptr_t kRva_set_rotationOrder = 0x215DF660u;
    static constexpr ::std::uintptr_t kRva_GetRotationOrderInternal = 0x215DF650u;
    static constexpr ::std::uintptr_t kRva_SetRotationOrderInternal = 0x215DF670u;
    static constexpr ::std::uintptr_t kRva_get_localScale = 0x215DF680u;
    static constexpr ::std::uintptr_t kRva_set_localScale = 0x215DF6E0u;
    static constexpr ::std::uintptr_t kRva_get_parent = 0x215DF700u;
    static constexpr ::std::uintptr_t kRva_set_parent = 0x215DF720u;
    static constexpr ::std::uintptr_t kRva_get_parentInternal = 0x215DF710u;
    static constexpr ::std::uintptr_t kRva_set_parentInternal = 0x215DF7D0u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0x215DF7E0u;
    static constexpr ::std::uintptr_t kRva_SetParent = 0x215DF7F0u;
    static constexpr ::std::uintptr_t kRva_SetParent_2 = 0x215DF800u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrix = 0x215DF810u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrix = 0x215DF880u;
    static constexpr ::std::uintptr_t kRva_SetPositionAndRotation = 0x215DF8F0u;
    static constexpr ::std::uintptr_t kRva_Translate = 0x215DF910u;
    static constexpr ::std::uintptr_t kRva_Translate_2 = 0x215DFA60u;
    static constexpr ::std::uintptr_t kRva_Translate_3 = 0x215DFB20u;
    static constexpr ::std::uintptr_t kRva_Translate_4 = 0x215DFC60u;
    static constexpr ::std::uintptr_t kRva_Translate_5 = 0x215DFD50u;
    static constexpr ::std::uintptr_t kRva_Translate_6 = 0x215DFE60u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0x215DFFC0u;
    static constexpr ::std::uintptr_t kRva_Rotate_2 = 0x215E0430u;
    static constexpr ::std::uintptr_t kRva_Rotate_3 = 0x215E0560u;
    static constexpr ::std::uintptr_t kRva_Rotate_4 = 0x215E0590u;
    static constexpr ::std::uintptr_t kRva_RotateAroundInternal = 0x215E06B0u;
    static constexpr ::std::uintptr_t kRva_Rotate_5 = 0x215E06D0u;
    static constexpr ::std::uintptr_t kRva_Rotate_6 = 0x215E0790u;
    static constexpr ::std::uintptr_t kRva_RotateAround = 0x215E0830u;
    static constexpr ::std::uintptr_t kRva_LookAt = 0x215E0AD0u;
    static constexpr ::std::uintptr_t kRva_LookAt_2 = 0x215E0B90u;
    static constexpr ::std::uintptr_t kRva_LookAt_3 = 0x215E0B50u;
    static constexpr ::std::uintptr_t kRva_LookAt_4 = 0x215E0C30u;
    static constexpr ::std::uintptr_t kRva_Internal_LookAt = 0x215E0C20u;
    static constexpr ::std::uintptr_t kRva_TransformDirection = 0x215DFA10u;
    static constexpr ::std::uintptr_t kRva_TransformDirection_2 = 0x215E0C90u;
    static constexpr ::std::uintptr_t kRva_InverseTransformDirection = 0x215E0CF0u;
    static constexpr ::std::uintptr_t kRva_InverseTransformDirection_2 = 0x215E0D50u;
    static constexpr ::std::uintptr_t kRva_TransformVector = 0x215E0DB0u;
    static constexpr ::std::uintptr_t kRva_TransformVector_2 = 0x215E0E10u;
    static constexpr ::std::uintptr_t kRva_InverseTransformVector = 0x215E0E70u;
    static constexpr ::std::uintptr_t kRva_InverseTransformVector_2 = 0x215E0ED0u;
    static constexpr ::std::uintptr_t kRva_TransformPoint = 0x215E0F30u;
    static constexpr ::std::uintptr_t kRva_TransformPoint_2 = 0x215E0F90u;
    static constexpr ::std::uintptr_t kRva_InverseTransformPoint = 0x215E0FF0u;
    static constexpr ::std::uintptr_t kRva_InverseTransformPoint_2 = 0x215E1050u;
    static constexpr ::std::uintptr_t kRva_get_root = 0x215E10B0u;
    static constexpr ::std::uintptr_t kRva_GetRoot = 0x215E10C0u;
    static constexpr ::std::uintptr_t kRva_get_childCount = 0x215E10D0u;
    static constexpr ::std::uintptr_t kRva_DetachChildren = 0x215E10E0u;
    static constexpr ::std::uintptr_t kRva_SetAsFirstSibling = 0x215E10F0u;
    static constexpr ::std::uintptr_t kRva_SetAsLastSibling = 0x215E1100u;
    static constexpr ::std::uintptr_t kRva_SetSiblingIndex = 0x215E1110u;
    static constexpr ::std::uintptr_t kRva_GetSiblingIndexByClient = 0x215E1120u;
    static constexpr ::std::uintptr_t kRva_GetSiblingIndex = 0x215E1130u;
    static constexpr ::std::uintptr_t kRva_FindRelativeTransformWithPath = 0x215E1140u;
    static constexpr ::std::uintptr_t kRva_Find = 0x215E1150u;
    static constexpr ::std::uintptr_t kRva_SendTransformChangedScale = 0x215E11D0u;
    static constexpr ::std::uintptr_t kRva_get_lossyScale = 0x215E11E0u;
    static constexpr ::std::uintptr_t kRva_IsChildOf = 0x215E1240u;
    static constexpr ::std::uintptr_t kRva_get_hasChanged = 0x215E1250u;
    static constexpr ::std::uintptr_t kRva_set_hasChanged = 0x215E1260u;
    static constexpr ::std::uintptr_t kRva_FindChild = 0x215E1270u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x215E12F0u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_RotateAround_2 = 0x215E1330u;
    static constexpr ::std::uintptr_t kRva_RotateAroundLocal = 0x215E1350u;
    static constexpr ::std::uintptr_t kRva_GetChild = 0x215E1370u;
    static constexpr ::std::uintptr_t kRva_GetChildCount = 0x215E1380u;
    static constexpr ::std::uintptr_t kRva_get_hierarchyCapacity = 0x215E1390u;
    static constexpr ::std::uintptr_t kRva_set_hierarchyCapacity = 0x215E13B0u;
    static constexpr ::std::uintptr_t kRva_internal_getHierarchyCapacity = 0x215E13A0u;
    static constexpr ::std::uintptr_t kRva_internal_setHierarchyCapacity = 0x215E13C0u;
    static constexpr ::std::uintptr_t kRva_get_hierarchyCount = 0x215E13D0u;
    static constexpr ::std::uintptr_t kRva_internal_getHierarchyCount = 0x215E13E0u;
    static constexpr ::std::uintptr_t kRva_IsNonUniformScaleTransform = 0x215E13F0u;
    static constexpr ::std::uintptr_t kRva_RegisterResonance = 0x215E1400u;
    static constexpr ::std::uintptr_t kRva_UnregisterResonance = 0x215E1410u;
    static constexpr ::std::uintptr_t kRva_ResonateNonAlloc = 0x215E1420u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrixNoScale = 0x215E1430u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrixNoScale = 0x215E14A0u;
    static constexpr ::std::uintptr_t kRva_get_position_Injected = 0x215DEBC0u;
    static constexpr ::std::uintptr_t kRva_set_position_Injected = 0x215DEBE0u;
    static constexpr ::std::uintptr_t kRva_get_localPosition_Injected = 0x215DEC40u;
    static constexpr ::std::uintptr_t kRva_set_localPosition_Injected = 0x215DEC60u;
    static constexpr ::std::uintptr_t kRva_GetLocalEulerAngles_Injected = 0x215DECC0u;
    static constexpr ::std::uintptr_t kRva_SetLocalEulerAngles_Injected = 0x215DECE0u;
    static constexpr ::std::uintptr_t kRva_SetLocalEulerHint_Injected = 0x215DED00u;
    static constexpr ::std::uintptr_t kRva_get_rotation_Injected = 0x215DF600u;
    static constexpr ::std::uintptr_t kRva_set_rotation_Injected = 0x215DF610u;
    static constexpr ::std::uintptr_t kRva_get_localRotation_Injected = 0x215DF620u;
    static constexpr ::std::uintptr_t kRva_set_localRotation_Injected = 0x215DF630u;
    static constexpr ::std::uintptr_t kRva_get_localScale_Injected = 0x215DF6D0u;
    static constexpr ::std::uintptr_t kRva_set_localScale_Injected = 0x215DF6F0u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrix_Injected = 0x215DF870u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrix_Injected = 0x215DF8E0u;
    static constexpr ::std::uintptr_t kRva_SetPositionAndRotation_Injected = 0x215DF900u;
    static constexpr ::std::uintptr_t kRva_RotateAroundInternal_Injected = 0x215E06C0u;
    static constexpr ::std::uintptr_t kRva_Internal_LookAt_Injected = 0x215E0C70u;
    static constexpr ::std::uintptr_t kRva_TransformDirection_Injected = 0x215E0C80u;
    static constexpr ::std::uintptr_t kRva_InverseTransformDirection_Injected = 0x215E0D40u;
    static constexpr ::std::uintptr_t kRva_TransformVector_Injected = 0x215E0E00u;
    static constexpr ::std::uintptr_t kRva_InverseTransformVector_Injected = 0x215E0EC0u;
    static constexpr ::std::uintptr_t kRva_TransformPoint_Injected = 0x215E0F80u;
    static constexpr ::std::uintptr_t kRva_InverseTransformPoint_Injected = 0x215E1040u;
    static constexpr ::std::uintptr_t kRva_get_lossyScale_Injected = 0x215E1230u;
    static constexpr ::std::uintptr_t kRva_RotateAround_Injected = 0x215E1340u;
    static constexpr ::std::uintptr_t kRva_RotateAroundLocal_Injected = 0x215E1360u;
    static constexpr ::std::uintptr_t kRva_get_worldToLocalMatrixNoScale_Injected = 0x215E1490u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrixNoScale_Injected = 0x215E1500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Transform_TypeDefinitionIndex = 4409u;
#pragma pack(push, 1)
class Transform : public ::UnityEngine::Component {
public:
    using Enumerator = ::UnityEngine::Transform__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x215DEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x215DEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localPosition { static constexpr ::std::uintptr_t rva = 0x215DEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localPosition"; using Fn = Fn_get_localPosition; };
    ::UnityEngine::Vector3 get_localPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_localPosition { static constexpr ::std::uintptr_t rva = 0x215DEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localPosition"; using Fn = Fn_set_localPosition; };
    ::System::Void set_localPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalEulerAngles = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*);
    struct Hook_GetLocalEulerAngles { static constexpr ::std::uintptr_t rva = 0x215DEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalEulerAngles"; using Fn = Fn_GetLocalEulerAngles; };
    ::UnityEngine::Vector3 GetLocalEulerAngles(::UnityEngine::RotationOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalEulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RotationOrder, const ::MethodInfo*);
    struct Hook_SetLocalEulerAngles { static constexpr ::std::uintptr_t rva = 0x215DECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalEulerAngles"; using Fn = Fn_SetLocalEulerAngles; };
    ::System::Void SetLocalEulerAngles(::UnityEngine::Vector3 a1, ::UnityEngine::RotationOrder a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RotationOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalEulerHint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalEulerHint { static constexpr ::std::uintptr_t rva = 0x215DECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalEulerHint"; using Fn = Fn_SetLocalEulerHint; };
    ::System::Void SetLocalEulerHint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eulerAngles { static constexpr ::std::uintptr_t rva = 0x215DED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eulerAngles"; using Fn = Fn_get_eulerAngles; };
    ::UnityEngine::Vector3 get_eulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_EULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_EULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_eulerAngles { static constexpr ::std::uintptr_t rva = 0x215DEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eulerAngles"; using Fn = Fn_set_eulerAngles; };
    ::System::Void set_eulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_EULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_EULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localEulerAngles = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localEulerAngles { static constexpr ::std::uintptr_t rva = 0x215DEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localEulerAngles"; using Fn = Fn_get_localEulerAngles; };
    ::UnityEngine::Vector3 get_localEulerAngles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALEULERANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALEULERANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localEulerAngles = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_localEulerAngles { static constexpr ::std::uintptr_t rva = 0x215DF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localEulerAngles"; using Fn = Fn_set_localEulerAngles; };
    ::System::Void set_localEulerAngles(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALEULERANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALEULERANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_right = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x215DF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    ::UnityEngine::Vector3 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_right = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_right { static constexpr ::std::uintptr_t rva = 0x215DF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_right"; using Fn = Fn_set_right; };
    ::System::Void set_right(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0x215DF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    ::UnityEngine::Vector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_up = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_up { static constexpr ::std::uintptr_t rva = 0x215DF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_up"; using Fn = Fn_set_up; };
    ::System::Void set_up(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_UP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_UP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_forward { static constexpr ::std::uintptr_t rva = 0x215DF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forward"; using Fn = Fn_get_forward; };
    ::UnityEngine::Vector3 get_forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forward = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_forward { static constexpr ::std::uintptr_t rva = 0x215DF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forward"; using Fn = Fn_set_forward; };
    ::System::Void set_forward(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_FORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_FORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x215DEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x215DEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_localRotation { static constexpr ::std::uintptr_t rva = 0x215DEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localRotation"; using Fn = Fn_get_localRotation; };
    ::UnityEngine::Quaternion get_localRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_localRotation { static constexpr ::std::uintptr_t rva = 0x215DF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localRotation"; using Fn = Fn_set_localRotation; };
    ::System::Void set_localRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationOrder = ::UnityEngine::RotationOrder (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationOrder { static constexpr ::std::uintptr_t rva = 0x215DF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationOrder"; using Fn = Fn_get_rotationOrder; };
    ::UnityEngine::RotationOrder get_rotationOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_ROTATIONORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RotationOrder (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_ROTATIONORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationOrder = ::System::Void (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*);
    struct Hook_set_rotationOrder { static constexpr ::std::uintptr_t rva = 0x215DF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationOrder"; using Fn = Fn_set_rotationOrder; };
    ::System::Void set_rotationOrder(::UnityEngine::RotationOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_ROTATIONORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_ROTATIONORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRotationOrderInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotationOrderInternal { static constexpr ::std::uintptr_t rva = 0x215DF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotationOrderInternal"; using Fn = Fn_GetRotationOrderInternal; };
    ::System::Int32 GetRotationOrderInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETROTATIONORDERINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETROTATIONORDERINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRotationOrderInternal = ::System::Void (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*);
    struct Hook_SetRotationOrderInternal { static constexpr ::std::uintptr_t rva = 0x215DF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationOrderInternal"; using Fn = Fn_SetRotationOrderInternal; };
    ::System::Void SetRotationOrderInternal(::UnityEngine::RotationOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETROTATIONORDERINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RotationOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETROTATIONORDERINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localScale { static constexpr ::std::uintptr_t rva = 0x215DF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localScale"; using Fn = Fn_get_localScale; };
    ::UnityEngine::Vector3 get_localScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_localScale { static constexpr ::std::uintptr_t rva = 0x215DF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localScale"; using Fn = Fn_set_localScale; };
    ::System::Void set_localScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parent = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parent { static constexpr ::std::uintptr_t rva = 0x215DF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parent"; using Fn = Fn_get_parent; };
    ::UnityEngine::Transform* get_parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parent = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_parent { static constexpr ::std::uintptr_t rva = 0x215DF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parent"; using Fn = Fn_set_parent; };
    ::System::Void set_parent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parentInternal = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentInternal { static constexpr ::std::uintptr_t rva = 0x215DF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentInternal"; using Fn = Fn_get_parentInternal; };
    ::UnityEngine::Transform* get_parentInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_PARENTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_PARENTINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentInternal = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_parentInternal { static constexpr ::std::uintptr_t rva = 0x215DF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentInternal"; using Fn = Fn_set_parentInternal; };
    ::System::Void set_parentInternal(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_PARENTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_PARENTINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParent = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0x215DF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    ::UnityEngine::Transform* GetParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParent = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetParent { static constexpr ::std::uintptr_t rva = 0x215DF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent; };
    ::System::Void SetParent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParent_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParent_2 { static constexpr ::std::uintptr_t rva = 0x215DF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent_2; };
    ::System::Void SetParent_2(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETPARENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETPARENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrix { static constexpr ::std::uintptr_t rva = 0x215DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrix"; using Fn = Fn_get_worldToLocalMatrix; };
    ::UnityEngine::Matrix4x4 get_worldToLocalMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_localToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x215DF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrix"; using Fn = Fn_get_localToWorldMatrix; };
    ::UnityEngine::Matrix4x4 get_localToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPositionAndRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetPositionAndRotation { static constexpr ::std::uintptr_t rva = 0x215DF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionAndRotation"; using Fn = Fn_SetPositionAndRotation; };
    ::System::Void SetPositionAndRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Translate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Translate { static constexpr ::std::uintptr_t rva = 0x215DF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate; };
    ::System::Void Translate(::UnityEngine::Vector3 a1, ::UnityEngine::Space a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Translate_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Translate_2 { static constexpr ::std::uintptr_t rva = 0x215DFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate_2; };
    ::System::Void Translate_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Translate_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Translate_3 { static constexpr ::std::uintptr_t rva = 0x215DFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate_3; };
    ::System::Void Translate_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Space a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Translate_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Translate_4 { static constexpr ::std::uintptr_t rva = 0x215DFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate_4; };
    ::System::Void Translate_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Translate_5 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Translate_5 { static constexpr ::std::uintptr_t rva = 0x215DFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate_5; };
    ::System::Void Translate_5(::UnityEngine::Vector3 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Translate_6 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Translate_6 { static constexpr ::std::uintptr_t rva = 0x215DFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate_6; };
    ::System::Void Translate_6(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSLATE_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0x215DFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::UnityEngine::Vector3 a1, ::UnityEngine::Space a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Rotate_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Rotate_2 { static constexpr ::std::uintptr_t rva = 0x215E0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_2; };
    ::System::Void Rotate_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rotate_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Rotate_3 { static constexpr ::std::uintptr_t rva = 0x215E0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_3; };
    ::System::Void Rotate_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Space a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Rotate_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Rotate_4 { static constexpr ::std::uintptr_t rva = 0x215E0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_4; };
    ::System::Void Rotate_4(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RotateAroundInternal = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAroundInternal { static constexpr ::std::uintptr_t rva = 0x215E06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAroundInternal"; using Fn = Fn_RotateAroundInternal; };
    ::System::Void RotateAroundInternal(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Rotate_5 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*);
    struct Hook_Rotate_5 { static constexpr ::std::uintptr_t rva = 0x215E06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_5; };
    ::System::Void Rotate_5(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Space a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Space, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Rotate_6 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Rotate_6 { static constexpr ::std::uintptr_t rva = 0x215E0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate_6; };
    ::System::Void Rotate_6(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATE_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateAround = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAround { static constexpr ::std::uintptr_t rva = 0x215E0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAround"; using Fn = Fn_RotateAround; };
    ::System::Void RotateAround(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookAt { static constexpr ::std::uintptr_t rva = 0x215E0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt; };
    ::System::Void LookAt(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_LOOKAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LookAt_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LookAt_2 { static constexpr ::std::uintptr_t rva = 0x215E0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt_2; };
    ::System::Void LookAt_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookAt_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookAt_3 { static constexpr ::std::uintptr_t rva = 0x215E0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt_3; };
    ::System::Void LookAt_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LookAt_4 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LookAt_4 { static constexpr ::std::uintptr_t rva = 0x215E0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAt"; using Fn = Fn_LookAt_4; };
    ::System::Void LookAt_4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_LOOKAT_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_LookAt = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Internal_LookAt { static constexpr ::std::uintptr_t rva = 0x215E0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_LookAt"; using Fn = Fn_Internal_LookAt; };
    ::System::Void Internal_LookAt(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TransformDirection { static constexpr ::std::uintptr_t rva = 0x215DFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformDirection"; using Fn = Fn_TransformDirection; };
    ::UnityEngine::Vector3 TransformDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransformDirection_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TransformDirection_2 { static constexpr ::std::uintptr_t rva = 0x215E0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformDirection"; using Fn = Fn_TransformDirection_2; };
    ::UnityEngine::Vector3 TransformDirection_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseTransformDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseTransformDirection { static constexpr ::std::uintptr_t rva = 0x215E0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformDirection"; using Fn = Fn_InverseTransformDirection; };
    ::UnityEngine::Vector3 InverseTransformDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseTransformDirection_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseTransformDirection_2 { static constexpr ::std::uintptr_t rva = 0x215E0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformDirection"; using Fn = Fn_InverseTransformDirection_2; };
    ::UnityEngine::Vector3 InverseTransformDirection_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransformVector = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TransformVector { static constexpr ::std::uintptr_t rva = 0x215E0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformVector"; using Fn = Fn_TransformVector; };
    ::UnityEngine::Vector3 TransformVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransformVector_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TransformVector_2 { static constexpr ::std::uintptr_t rva = 0x215E0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformVector"; using Fn = Fn_TransformVector_2; };
    ::UnityEngine::Vector3 TransformVector_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseTransformVector = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseTransformVector { static constexpr ::std::uintptr_t rva = 0x215E0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformVector"; using Fn = Fn_InverseTransformVector; };
    ::UnityEngine::Vector3 InverseTransformVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseTransformVector_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseTransformVector_2 { static constexpr ::std::uintptr_t rva = 0x215E0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformVector"; using Fn = Fn_InverseTransformVector_2; };
    ::UnityEngine::Vector3 InverseTransformVector_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransformPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TransformPoint { static constexpr ::std::uintptr_t rva = 0x215E0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformPoint"; using Fn = Fn_TransformPoint; };
    ::UnityEngine::Vector3 TransformPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransformPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TransformPoint_2 { static constexpr ::std::uintptr_t rva = 0x215E0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformPoint"; using Fn = Fn_TransformPoint_2; };
    ::UnityEngine::Vector3 TransformPoint_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InverseTransformPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InverseTransformPoint { static constexpr ::std::uintptr_t rva = 0x215E0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformPoint"; using Fn = Fn_InverseTransformPoint; };
    ::UnityEngine::Vector3 InverseTransformPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseTransformPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseTransformPoint_2 { static constexpr ::std::uintptr_t rva = 0x215E1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformPoint"; using Fn = Fn_InverseTransformPoint_2; };
    ::UnityEngine::Vector3 InverseTransformPoint_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_root { static constexpr ::std::uintptr_t rva = 0x215E10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_root"; using Fn = Fn_get_root; };
    ::UnityEngine::Transform* get_root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoot { static constexpr ::std::uintptr_t rva = 0x215E10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoot"; using Fn = Fn_GetRoot; };
    ::UnityEngine::Transform* GetRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_childCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_childCount { static constexpr ::std::uintptr_t rva = 0x215E10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childCount"; using Fn = Fn_get_childCount; };
    ::System::Int32 get_childCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_CHILDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_CHILDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DetachChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachChildren { static constexpr ::std::uintptr_t rva = 0x215E10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachChildren"; using Fn = Fn_DetachChildren; };
    ::System::Void DetachChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_DETACHCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_DETACHCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAsFirstSibling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAsFirstSibling { static constexpr ::std::uintptr_t rva = 0x215E10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAsFirstSibling"; using Fn = Fn_SetAsFirstSibling; };
    ::System::Void SetAsFirstSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETASFIRSTSIBLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETASFIRSTSIBLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAsLastSibling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAsLastSibling { static constexpr ::std::uintptr_t rva = 0x215E1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAsLastSibling"; using Fn = Fn_SetAsLastSibling; };
    ::System::Void SetAsLastSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETASLASTSIBLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETASLASTSIBLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSiblingIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSiblingIndex { static constexpr ::std::uintptr_t rva = 0x215E1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSiblingIndex"; using Fn = Fn_SetSiblingIndex; };
    ::System::Void SetSiblingIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETSIBLINGINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETSIBLINGINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSiblingIndexByClient = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSiblingIndexByClient { static constexpr ::std::uintptr_t rva = 0x215E1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSiblingIndexByClient"; using Fn = Fn_GetSiblingIndexByClient; };
    ::System::Int32 GetSiblingIndexByClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETSIBLINGINDEXBYCLIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETSIBLINGINDEXBYCLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSiblingIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSiblingIndex { static constexpr ::std::uintptr_t rva = 0x215E1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSiblingIndex"; using Fn = Fn_GetSiblingIndex; };
    ::System::Int32 GetSiblingIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETSIBLINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETSIBLINGINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindRelativeTransformWithPath = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindRelativeTransformWithPath { static constexpr ::std::uintptr_t rva = 0x215E1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRelativeTransformWithPath"; using Fn = Fn_FindRelativeTransformWithPath; };
    static ::UnityEngine::Transform* FindRelativeTransformWithPath(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_FINDRELATIVETRANSFORMWITHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_FINDRELATIVETRANSFORMWITHPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Find = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x215E1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::UnityEngine::Transform* Find(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTransformChangedScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTransformChangedScale { static constexpr ::std::uintptr_t rva = 0x215E11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTransformChangedScale"; using Fn = Fn_SendTransformChangedScale; };
    ::System::Void SendTransformChangedScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SENDTRANSFORMCHANGEDSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SENDTRANSFORMCHANGEDSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lossyScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lossyScale { static constexpr ::std::uintptr_t rva = 0x215E11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lossyScale"; using Fn = Fn_get_lossyScale; };
    ::UnityEngine::Vector3 get_lossyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChildOf = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsChildOf { static constexpr ::std::uintptr_t rva = 0x215E1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChildOf"; using Fn = Fn_IsChildOf; };
    ::System::Boolean IsChildOf(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ISCHILDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ISCHILDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasChanged { static constexpr ::std::uintptr_t rva = 0x215E1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasChanged"; using Fn = Fn_get_hasChanged; };
    ::System::Boolean get_hasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_HASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_HASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasChanged { static constexpr ::std::uintptr_t rva = 0x215E1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasChanged"; using Fn = Fn_set_hasChanged; };
    ::System::Void set_hasChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_HASCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_HASCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindChild = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindChild { static constexpr ::std::uintptr_t rva = 0x215E1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindChild"; using Fn = Fn_FindChild; };
    ::UnityEngine::Transform* FindChild(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_FINDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_FINDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x215E12F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RotateAround_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAround_2 { static constexpr ::std::uintptr_t rva = 0x215E1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAround"; using Fn = Fn_RotateAround_2; };
    ::System::Void RotateAround_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUND_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateAroundLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAroundLocal { static constexpr ::std::uintptr_t rva = 0x215E1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAroundLocal"; using Fn = Fn_RotateAroundLocal; };
    ::System::Void RotateAroundLocal(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChild = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChild { static constexpr ::std::uintptr_t rva = 0x215E1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChild"; using Fn = Fn_GetChild; };
    ::UnityEngine::Transform* GetChild(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChildCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetChildCount { static constexpr ::std::uintptr_t rva = 0x215E1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildCount"; using Fn = Fn_GetChildCount; };
    ::System::Int32 GetChildCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETCHILDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETCHILDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hierarchyCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_hierarchyCapacity { static constexpr ::std::uintptr_t rva = 0x215E1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hierarchyCapacity"; using Fn = Fn_get_hierarchyCapacity; };
    ::System::Int32 get_hierarchyCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_HIERARCHYCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_HIERARCHYCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hierarchyCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_hierarchyCapacity { static constexpr ::std::uintptr_t rva = 0x215E13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hierarchyCapacity"; using Fn = Fn_set_hierarchyCapacity; };
    ::System::Void set_hierarchyCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_HIERARCHYCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_HIERARCHYCAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_internal_getHierarchyCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_internal_getHierarchyCapacity { static constexpr ::std::uintptr_t rva = 0x215E13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_getHierarchyCapacity"; using Fn = Fn_internal_getHierarchyCapacity; };
    ::System::Int32 internal_getHierarchyCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internal_setHierarchyCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_internal_setHierarchyCapacity { static constexpr ::std::uintptr_t rva = 0x215E13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_setHierarchyCapacity"; using Fn = Fn_internal_setHierarchyCapacity; };
    ::System::Void internal_setHierarchyCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INTERNAL_SETHIERARCHYCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INTERNAL_SETHIERARCHYCAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hierarchyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_hierarchyCount { static constexpr ::std::uintptr_t rva = 0x215E13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hierarchyCount"; using Fn = Fn_get_hierarchyCount; };
    ::System::Int32 get_hierarchyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_HIERARCHYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_HIERARCHYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internal_getHierarchyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_internal_getHierarchyCount { static constexpr ::std::uintptr_t rva = 0x215E13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_getHierarchyCount"; using Fn = Fn_internal_getHierarchyCount; };
    ::System::Int32 internal_getHierarchyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INTERNAL_GETHIERARCHYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNonUniformScaleTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNonUniformScaleTransform { static constexpr ::std::uintptr_t rva = 0x215E13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNonUniformScaleTransform"; using Fn = Fn_IsNonUniformScaleTransform; };
    ::System::Boolean IsNonUniformScaleTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ISNONUNIFORMSCALETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ISNONUNIFORMSCALETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterResonance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterResonance { static constexpr ::std::uintptr_t rva = 0x215E1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterResonance"; using Fn = Fn_RegisterResonance; };
    ::System::Void RegisterResonance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_REGISTERRESONANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_REGISTERRESONANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterResonance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterResonance { static constexpr ::std::uintptr_t rva = 0x215E1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterResonance"; using Fn = Fn_UnregisterResonance; };
    ::System::Void UnregisterResonance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_UNREGISTERRESONANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_UNREGISTERRESONANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResonateNonAlloc = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_ResonateNonAlloc { static constexpr ::std::uintptr_t rva = 0x215E1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResonateNonAlloc"; using Fn = Fn_ResonateNonAlloc; };
    static ::System::Int32 ResonateNonAlloc(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_RESONATENONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_RESONATENONALLOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrixNoScale = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrixNoScale { static constexpr ::std::uintptr_t rva = 0x215E1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrixNoScale"; using Fn = Fn_get_worldToLocalMatrixNoScale; };
    ::UnityEngine::Matrix4x4 get_worldToLocalMatrixNoScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_localToWorldMatrixNoScale = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrixNoScale { static constexpr ::std::uintptr_t rva = 0x215E14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrixNoScale"; using Fn = Fn_get_localToWorldMatrixNoScale; };
    ::UnityEngine::Matrix4x4 get_localToWorldMatrixNoScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_position_Injected { static constexpr ::std::uintptr_t rva = 0x215DEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position_Injected"; using Fn = Fn_get_position_Injected; };
    ::System::Void get_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_position_Injected { static constexpr ::std::uintptr_t rva = 0x215DEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position_Injected"; using Fn = Fn_set_position_Injected; };
    ::System::Void set_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_localPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215DEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localPosition_Injected"; using Fn = Fn_get_localPosition_Injected; };
    ::System::Void get_localPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localPosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_localPosition_Injected { static constexpr ::std::uintptr_t rva = 0x215DEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localPosition_Injected"; using Fn = Fn_set_localPosition_Injected; };
    ::System::Void set_localPosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalEulerAngles_Injected = ::System::Void (*)(void*, ::UnityEngine::RotationOrder, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetLocalEulerAngles_Injected { static constexpr ::std::uintptr_t rva = 0x215DECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalEulerAngles_Injected"; using Fn = Fn_GetLocalEulerAngles_Injected; };
    ::System::Void GetLocalEulerAngles_Injected(::UnityEngine::RotationOrder a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RotationOrder, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GETLOCALEULERANGLES_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalEulerAngles_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::RotationOrder, const ::MethodInfo*);
    struct Hook_SetLocalEulerAngles_Injected { static constexpr ::std::uintptr_t rva = 0x215DECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalEulerAngles_Injected"; using Fn = Fn_SetLocalEulerAngles_Injected; };
    ::System::Void SetLocalEulerAngles_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::RotationOrder a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::RotationOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETLOCALEULERANGLES_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalEulerHint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetLocalEulerHint_Injected { static constexpr ::std::uintptr_t rva = 0x215DED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalEulerHint_Injected"; using Fn = Fn_SetLocalEulerHint_Injected; };
    ::System::Void SetLocalEulerHint_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETLOCALEULERHINT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x215DF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation_Injected"; using Fn = Fn_get_rotation_Injected; };
    ::System::Void get_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_set_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x215DF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation_Injected"; using Fn = Fn_set_rotation_Injected; };
    ::System::Void set_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_localRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215DF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localRotation_Injected"; using Fn = Fn_get_localRotation_Injected; };
    ::System::Void get_localRotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_set_localRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215DF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localRotation_Injected"; using Fn = Fn_set_localRotation_Injected; };
    ::System::Void set_localRotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_localScale_Injected { static constexpr ::std::uintptr_t rva = 0x215DF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localScale_Injected"; using Fn = Fn_get_localScale_Injected; };
    ::System::Void get_localScale_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_localScale_Injected { static constexpr ::std::uintptr_t rva = 0x215DF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localScale_Injected"; using Fn = Fn_set_localScale_Injected; };
    ::System::Void set_localScale_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SET_LOCALSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SET_LOCALSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215DF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrix_Injected"; using Fn = Fn_get_worldToLocalMatrix_Injected; };
    ::System::Void get_worldToLocalMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localToWorldMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215DF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrix_Injected"; using Fn = Fn_get_localToWorldMatrix_Injected; };
    ::System::Void get_localToWorldMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionAndRotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_SetPositionAndRotation_Injected { static constexpr ::std::uintptr_t rva = 0x215DF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionAndRotation_Injected"; using Fn = Fn_SetPositionAndRotation_Injected; };
    ::System::Void SetPositionAndRotation_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_SETPOSITIONANDROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateAroundInternal_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAroundInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215E06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAroundInternal_Injected"; using Fn = Fn_RotateAroundInternal_Injected; };
    ::System::Void RotateAroundInternal_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUNDINTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_LookAt_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Internal_LookAt_Injected { static constexpr ::std::uintptr_t rva = 0x215E0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_LookAt_Injected"; using Fn = Fn_Internal_LookAt_Injected; };
    ::System::Void Internal_LookAt_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INTERNAL_LOOKAT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformDirection_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TransformDirection_Injected { static constexpr ::std::uintptr_t rva = 0x215E0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformDirection_Injected"; using Fn = Fn_TransformDirection_Injected; };
    ::System::Void TransformDirection_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMDIRECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InverseTransformDirection_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_InverseTransformDirection_Injected { static constexpr ::std::uintptr_t rva = 0x215E0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformDirection_Injected"; using Fn = Fn_InverseTransformDirection_Injected; };
    ::System::Void InverseTransformDirection_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMDIRECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformVector_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TransformVector_Injected { static constexpr ::std::uintptr_t rva = 0x215E0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformVector_Injected"; using Fn = Fn_TransformVector_Injected; };
    ::System::Void TransformVector_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InverseTransformVector_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_InverseTransformVector_Injected { static constexpr ::std::uintptr_t rva = 0x215E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformVector_Injected"; using Fn = Fn_InverseTransformVector_Injected; };
    ::System::Void InverseTransformVector_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TransformPoint_Injected { static constexpr ::std::uintptr_t rva = 0x215E0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformPoint_Injected"; using Fn = Fn_TransformPoint_Injected; };
    ::System::Void TransformPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_TRANSFORMPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_TRANSFORMPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InverseTransformPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_InverseTransformPoint_Injected { static constexpr ::std::uintptr_t rva = 0x215E1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformPoint_Injected"; using Fn = Fn_InverseTransformPoint_Injected; };
    ::System::Void InverseTransformPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_INVERSETRANSFORMPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_lossyScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_lossyScale_Injected { static constexpr ::std::uintptr_t rva = 0x215E1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lossyScale_Injected"; using Fn = Fn_get_lossyScale_Injected; };
    ::System::Void get_lossyScale_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOSSYSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateAround_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAround_Injected { static constexpr ::std::uintptr_t rva = 0x215E1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAround_Injected"; using Fn = Fn_RotateAround_Injected; };
    ::System::Void RotateAround_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUND_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUND_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RotateAroundLocal_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateAroundLocal_Injected { static constexpr ::std::uintptr_t rva = 0x215E1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateAroundLocal_Injected"; using Fn = Fn_RotateAroundLocal_Injected; };
    ::System::Void RotateAroundLocal_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_ROTATEAROUNDLOCAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_worldToLocalMatrixNoScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_worldToLocalMatrixNoScale_Injected { static constexpr ::std::uintptr_t rva = 0x215E1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToLocalMatrixNoScale_Injected"; using Fn = Fn_get_worldToLocalMatrixNoScale_Injected; };
    ::System::Void get_worldToLocalMatrixNoScale_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_WORLDTOLOCALMATRIXNOSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_localToWorldMatrixNoScale_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_localToWorldMatrixNoScale_Injected { static constexpr ::std::uintptr_t rva = 0x215E1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrixNoScale_Injected"; using Fn = Fn_get_localToWorldMatrixNoScale_Injected; };
    ::System::Void get_localToWorldMatrixNoScale_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TRANSFORM_GET_LOCALTOWORLDMATRIXNOSCALE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Transform) == 0x18, "Transform size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
