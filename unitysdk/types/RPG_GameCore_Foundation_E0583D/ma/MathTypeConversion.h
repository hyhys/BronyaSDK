#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mc/MColor.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mr/MRect.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET UNITYSDK_OFFSET(0x1FE3BC70)
#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_2 UNITYSDK_OFFSET(0x1FE3BC80)
#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_3 UNITYSDK_OFFSET(0x1FE3BCA0)
#define RPG_MATHTYPECONVERSION_TOX0Z_OFFSET UNITYSDK_OFFSET(0x1FE3BCE0)
#define RPG_MATHTYPECONVERSION_TOX0ZNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1FE3BD00)
#define RPG_MATHTYPECONVERSION_TO0Y0_OFFSET UNITYSDK_OFFSET(0x1FE3BDA0)
#define RPG_MATHTYPECONVERSION_TOXY0_OFFSET UNITYSDK_OFFSET(0x1FE3BDC0)
#define RPG_MATHTYPECONVERSION_XZSQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3BDE0)
#define RPG_MATHTYPECONVERSION_XZMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x1FE3BE00)
#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_4 UNITYSDK_OFFSET(0x1FE3BE30)
#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_5 UNITYSDK_OFFSET(0x1FE3BE50)
#define RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_6 UNITYSDK_OFFSET(0x1FE3BE70)
#define RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET UNITYSDK_OFFSET(0x1FE3BE80)
#define RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_2 UNITYSDK_OFFSET(0x1FE3BEA0)
#define RPG_MATHTYPECONVERSION_TOGAMECOREREF_OFFSET UNITYSDK_OFFSET(0x1FE3BEE0)
#define RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_3 UNITYSDK_OFFSET(0x1FE3BF00)
#define RPG_MATHTYPECONVERSION_GAMECOREVECTOR2TOUNITY_OFFSET UNITYSDK_OFFSET(0x1FE3BC90)
#define RPG_MATHTYPECONVERSION_UNITYVECTOR2TOGAMECORE_OFFSET UNITYSDK_OFFSET(0x1FE3BE90)
#define RPG_MATHTYPECONVERSION_GAMECOREVECTOR3TOUNITY_OFFSET UNITYSDK_OFFSET(0x1FE3BCC0)
#define RPG_MATHTYPECONVERSION_UNITYVECTOR3TOGAMECORE_OFFSET UNITYSDK_OFFSET(0x1FE3BEC0)
#define RPG_MATHTYPECONVERSION_GAMECOREVECTOR4TOUNITY_OFFSET UNITYSDK_OFFSET(0x1FE3BE40)
#define RPG_MATHTYPECONVERSION_UNITYVECTOR4TOGAMECORE_OFFSET UNITYSDK_OFFSET(0x1FE3BF20)
#define RPG_MATHTYPECONVERSION_UNITYQUATERNIONTOGAMECORE_OFFSET UNITYSDK_OFFSET(0x1FE3BF10)
#define RPG_MATHTYPECONVERSION_GAMECOREQUATERNIONTOUNITY_OFFSET UNITYSDK_OFFSET(0x1FE3BE60)
#define RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_4 UNITYSDK_OFFSET(0x1FE3BF30)
#define RPG_MATHTYPECONVERSION_TOUNITYX0Z_OFFSET UNITYSDK_OFFSET(0x1FE3BF40)
#define RPG_MATHTYPECONVERSION_TOGAMECOREV2X0Z_OFFSET UNITYSDK_OFFSET(0x1FE3BF60)

namespace RPG {
namespace offsets {
struct MathTypeConversion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToUnity = 0x1FE3BC70u;
    static constexpr ::std::uintptr_t kRva_ToUnity_2 = 0x1FE3BC80u;
    static constexpr ::std::uintptr_t kRva_ToUnity_3 = 0x1FE3BCA0u;
    static constexpr ::std::uintptr_t kRva_ToX0Z = 0x1FE3BCE0u;
    static constexpr ::std::uintptr_t kRva_ToX0ZNormalized = 0x1FE3BD00u;
    static constexpr ::std::uintptr_t kRva_To0Y0 = 0x1FE3BDA0u;
    static constexpr ::std::uintptr_t kRva_ToXY0 = 0x1FE3BDC0u;
    static constexpr ::std::uintptr_t kRva_XZSqrMagnitude = 0x1FE3BDE0u;
    static constexpr ::std::uintptr_t kRva_XZMagnitude = 0x1FE3BE00u;
    static constexpr ::std::uintptr_t kRva_ToUnity_4 = 0x1FE3BE30u;
    static constexpr ::std::uintptr_t kRva_ToUnity_5 = 0x1FE3BE50u;
    static constexpr ::std::uintptr_t kRva_ToUnity_6 = 0x1FE3BE70u;
    static constexpr ::std::uintptr_t kRva_ToGameCore = 0x1FE3BE80u;
    static constexpr ::std::uintptr_t kRva_ToGameCore_2 = 0x1FE3BEA0u;
    static constexpr ::std::uintptr_t kRva_ToGameCoreRef = 0x1FE3BEE0u;
    static constexpr ::std::uintptr_t kRva_ToGameCore_3 = 0x1FE3BF00u;
    static constexpr ::std::uintptr_t kRva_GameCoreVector2ToUnity = 0x1FE3BC90u;
    static constexpr ::std::uintptr_t kRva_UnityVector2ToGameCore = 0x1FE3BE90u;
    static constexpr ::std::uintptr_t kRva_GameCoreVector3ToUnity = 0x1FE3BCC0u;
    static constexpr ::std::uintptr_t kRva_UnityVector3ToGameCore = 0x1FE3BEC0u;
    static constexpr ::std::uintptr_t kRva_GameCoreVector4ToUnity = 0x1FE3BE40u;
    static constexpr ::std::uintptr_t kRva_UnityVector4ToGameCore = 0x1FE3BF20u;
    static constexpr ::std::uintptr_t kRva_UnityQuaternionToGameCore = 0x1FE3BF10u;
    static constexpr ::std::uintptr_t kRva_GameCoreQuaternionToUnity = 0x1FE3BE60u;
    static constexpr ::std::uintptr_t kRva_ToGameCore_4 = 0x1FE3BF30u;
    static constexpr ::std::uintptr_t kRva_ToUnityX0Z = 0x1FE3BF40u;
    static constexpr ::std::uintptr_t kRva_ToGameCoreV2X0Z = 0x1FE3BF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MathTypeConversion_TypeDefinitionIndex = 6414u;
#pragma pack(push, 1)
class MathTypeConversion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToUnity = ::UnityEngine::Color (*)(::RPG::MColor, const ::MethodInfo*);
    struct Hook_ToUnity { static constexpr ::std::uintptr_t rva = 0x1FE3BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity; };
    static ::UnityEngine::Color ToUnity(::RPG::MColor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::RPG::MColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnity_2 = ::UnityEngine::Vector2 (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_ToUnity_2 { static constexpr ::std::uintptr_t rva = 0x1FE3BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity_2; };
    static ::UnityEngine::Vector2 ToUnity_2(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnity_3 = ::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ToUnity_3 { static constexpr ::std::uintptr_t rva = 0x1FE3BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity_3; };
    static ::UnityEngine::Vector3 ToUnity_3(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToX0Z = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToX0Z { static constexpr ::std::uintptr_t rva = 0x1FE3BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToX0Z"; using Fn = Fn_ToX0Z; };
    static ::UnityEngine::Vector3 ToX0Z(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOX0Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOX0Z_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToX0ZNormalized = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToX0ZNormalized { static constexpr ::std::uintptr_t rva = 0x1FE3BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToX0ZNormalized"; using Fn = Fn_ToX0ZNormalized; };
    static ::UnityEngine::Vector3 ToX0ZNormalized(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOX0ZNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOX0ZNORMALIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_To0Y0 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_To0Y0 { static constexpr ::std::uintptr_t rva = 0x1FE3BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "To0Y0"; using Fn = Fn_To0Y0; };
    static ::UnityEngine::Vector3 To0Y0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TO0Y0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TO0Y0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToXY0 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToXY0 { static constexpr ::std::uintptr_t rva = 0x1FE3BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToXY0"; using Fn = Fn_ToXY0; };
    static ::UnityEngine::Vector3 ToXY0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOXY0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOXY0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_XZSqrMagnitude = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_XZSqrMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XZSqrMagnitude"; using Fn = Fn_XZSqrMagnitude; };
    static ::System::Single XZSqrMagnitude(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_XZSQRMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_XZSQRMAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_XZMagnitude = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_XZMagnitude { static constexpr ::std::uintptr_t rva = 0x1FE3BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "XZMagnitude"; using Fn = Fn_XZMagnitude; };
    static ::System::Single XZMagnitude(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_XZMAGNITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_XZMAGNITUDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnity_4 = ::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_ToUnity_4 { static constexpr ::std::uintptr_t rva = 0x1FE3BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity_4; };
    static ::UnityEngine::Vector4 ToUnity_4(::BMAGJGLPIIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnity_5 = ::UnityEngine::Quaternion (*)(::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_ToUnity_5 { static constexpr ::std::uintptr_t rva = 0x1FE3BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity_5; };
    static ::UnityEngine::Quaternion ToUnity_5(::RPG::MQuaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnity_6 = ::UnityEngine::Rect (*)(::RPG::MRect, const ::MethodInfo*);
    struct Hook_ToUnity_6 { static constexpr ::std::uintptr_t rva = 0x1FE3BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnity"; using Fn = Fn_ToUnity_6; };
    static ::UnityEngine::Rect ToUnity_6(::RPG::MRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITY_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCore = ::RPG::MVector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ToGameCore { static constexpr ::std::uintptr_t rva = 0x1FE3BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCore"; using Fn = Fn_ToGameCore; };
    static ::RPG::MVector2 ToGameCore(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCore_2 = ::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToGameCore_2 { static constexpr ::std::uintptr_t rva = 0x1FE3BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCore"; using Fn = Fn_ToGameCore_2; };
    static ::RPG::MVector3 ToGameCore_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCoreRef = ::System::Void (*)(::UnityEngine::Vector3, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_ToGameCoreRef { static constexpr ::std::uintptr_t rva = 0x1FE3BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCoreRef"; using Fn = Fn_ToGameCoreRef; };
    static ::System::Void ToGameCoreRef(::UnityEngine::Vector3 a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECOREREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECOREREF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToGameCore_3 = ::RPG::MQuaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ToGameCore_3 { static constexpr ::std::uintptr_t rva = 0x1FE3BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCore"; using Fn = Fn_ToGameCore_3; };
    static ::RPG::MQuaternion ToGameCore_3(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GameCoreVector2ToUnity = ::UnityEngine::Vector2 (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_GameCoreVector2ToUnity { static constexpr ::std::uintptr_t rva = 0x1FE3BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameCoreVector2ToUnity"; using Fn = Fn_GameCoreVector2ToUnity; };
    static ::UnityEngine::Vector2 GameCoreVector2ToUnity(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_GAMECOREVECTOR2TOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_GAMECOREVECTOR2TOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityVector2ToGameCore = ::RPG::MVector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UnityVector2ToGameCore { static constexpr ::std::uintptr_t rva = 0x1FE3BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityVector2ToGameCore"; using Fn = Fn_UnityVector2ToGameCore; };
    static ::RPG::MVector2 UnityVector2ToGameCore(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_UNITYVECTOR2TOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_UNITYVECTOR2TOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GameCoreVector3ToUnity = ::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_GameCoreVector3ToUnity { static constexpr ::std::uintptr_t rva = 0x1FE3BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameCoreVector3ToUnity"; using Fn = Fn_GameCoreVector3ToUnity; };
    static ::UnityEngine::Vector3 GameCoreVector3ToUnity(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_GAMECOREVECTOR3TOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_GAMECOREVECTOR3TOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityVector3ToGameCore = ::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UnityVector3ToGameCore { static constexpr ::std::uintptr_t rva = 0x1FE3BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityVector3ToGameCore"; using Fn = Fn_UnityVector3ToGameCore; };
    static ::RPG::MVector3 UnityVector3ToGameCore(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_UNITYVECTOR3TOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_UNITYVECTOR3TOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GameCoreVector4ToUnity = ::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_GameCoreVector4ToUnity { static constexpr ::std::uintptr_t rva = 0x1FE3BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameCoreVector4ToUnity"; using Fn = Fn_GameCoreVector4ToUnity; };
    static ::UnityEngine::Vector4 GameCoreVector4ToUnity(::BMAGJGLPIIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_GAMECOREVECTOR4TOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_GAMECOREVECTOR4TOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityVector4ToGameCore = ::BMAGJGLPIIF (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_UnityVector4ToGameCore { static constexpr ::std::uintptr_t rva = 0x1FE3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityVector4ToGameCore"; using Fn = Fn_UnityVector4ToGameCore; };
    static ::BMAGJGLPIIF UnityVector4ToGameCore(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_UNITYVECTOR4TOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_UNITYVECTOR4TOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityQuaternionToGameCore = ::RPG::MQuaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_UnityQuaternionToGameCore { static constexpr ::std::uintptr_t rva = 0x1FE3BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityQuaternionToGameCore"; using Fn = Fn_UnityQuaternionToGameCore; };
    static ::RPG::MQuaternion UnityQuaternionToGameCore(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_UNITYQUATERNIONTOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_UNITYQUATERNIONTOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GameCoreQuaternionToUnity = ::UnityEngine::Quaternion (*)(::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_GameCoreQuaternionToUnity { static constexpr ::std::uintptr_t rva = 0x1FE3BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameCoreQuaternionToUnity"; using Fn = Fn_GameCoreQuaternionToUnity; };
    static ::UnityEngine::Quaternion GameCoreQuaternionToUnity(::RPG::MQuaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_GAMECOREQUATERNIONTOUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_GAMECOREQUATERNIONTOUNITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCore_4 = ::RPG::MColor (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ToGameCore_4 { static constexpr ::std::uintptr_t rva = 0x1FE3BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCore"; using Fn = Fn_ToGameCore_4; };
    static ::RPG::MColor ToGameCore_4(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MColor (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECORE_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUnityX0Z = ::UnityEngine::Vector3 (*)(::RPG::MVector2, const ::MethodInfo*);
    struct Hook_ToUnityX0Z { static constexpr ::std::uintptr_t rva = 0x1FE3BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityX0Z"; using Fn = Fn_ToUnityX0Z; };
    static ::UnityEngine::Vector3 ToUnityX0Z(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOUNITYX0Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOUNITYX0Z_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCoreV2X0Z = ::RPG::MVector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToGameCoreV2X0Z { static constexpr ::std::uintptr_t rva = 0x1FE3BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCoreV2X0Z"; using Fn = Fn_ToGameCoreV2X0Z; };
    static ::RPG::MVector2 ToGameCoreV2X0Z(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MATHTYPECONVERSION_TOGAMECOREV2X0Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MATHTYPECONVERSION_TOGAMECOREV2X0Z_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MathTypeConversion) == 0x10, "MathTypeConversion size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
