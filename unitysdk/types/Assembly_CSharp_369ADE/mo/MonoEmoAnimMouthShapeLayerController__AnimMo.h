#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_FULLPARAMS_OFFSET UNITYSDK_OFFSET(0xEC1D0A0)
#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_MIDDLEPARAMS_OFFSET UNITYSDK_OFFSET(0xEC1D0F0)
#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_SMALLPARAMS_OFFSET UNITYSDK_OFFSET(0xEC1D140)
#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_STOPPARAMS_OFFSET UNITYSDK_OFFSET(0xEC1D190)
#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0xEC1D1E0)
#define RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_EBLLCHBCJGG_OFFSET UNITYSDK_OFFSET(0xEC1D260)

namespace RPG::Client {
namespace offsets {
struct MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Full = 0x0u;
    static constexpr ::std::size_t kField_Middle = 0x4u;
    static constexpr ::std::size_t kField_Small = 0x8u;
    static constexpr ::std::size_t kField_Stop = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_FullParams = 0xEC1D0A0u;
    static constexpr ::std::uintptr_t kRva_get_MiddleParams = 0xEC1D0F0u;
    static constexpr ::std::uintptr_t kRva_get_SmallParams = 0xEC1D140u;
    static constexpr ::std::uintptr_t kRva_get_StopParams = 0xEC1D190u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0xEC1D1E0u;
    static constexpr ::std::uintptr_t kRva_EBLLCHBCJGG = 0xEC1D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams_TypeDefinitionIndex = 74336u;
#pragma pack(push, 1)
struct MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams {
    ::System::Single Full; // 0x0
    ::System::Single Middle; // 0x4
    ::System::Single Small; // 0x8
    ::System::Single Stop; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_FullParams = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*);
    struct Hook_get_FullParams { static constexpr ::std::uintptr_t rva = 0xEC1D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullParams"; using Fn = Fn_get_FullParams; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams get_FullParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_FULLPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_FULLPARAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MiddleParams = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*);
    struct Hook_get_MiddleParams { static constexpr ::std::uintptr_t rva = 0xEC1D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiddleParams"; using Fn = Fn_get_MiddleParams; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams get_MiddleParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_MIDDLEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_MIDDLEPARAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SmallParams = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*);
    struct Hook_get_SmallParams { static constexpr ::std::uintptr_t rva = 0xEC1D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallParams"; using Fn = Fn_get_SmallParams; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams get_SmallParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_SMALLPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_SMALLPARAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_StopParams = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*);
    struct Hook_get_StopParams { static constexpr ::std::uintptr_t rva = 0xEC1D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopParams"; using Fn = Fn_get_StopParams; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams get_StopParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_STOPPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_GET_STOPPARAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0xEC1D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams ALJJDGONFDD(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams a1, ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EBLLCHBCJGG = ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, ::System::Single, const ::MethodInfo*);
    struct Hook_EBLLCHBCJGG { static constexpr ::std::uintptr_t rva = 0xEC1D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLCHBCJGG"; using Fn = Fn_EBLLCHBCJGG; };
    static ::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams EBLLCHBCJGG(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_EBLLCHBCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams (*)(::RPG::Client::MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMMOUTHSHAPELAYERCONTROLLER_ANIMMOUTHSHAPEPARAMS_EBLLCHBCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams) == 0x10, "MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams size mismatch");
static_assert(offsetof(MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, Full) == 0x0, "MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams.Full offset mismatch");
static_assert(offsetof(MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, Middle) == 0x4, "MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams.Middle offset mismatch");
static_assert(offsetof(MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, Small) == 0x8, "MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams.Small offset mismatch");
static_assert(offsetof(MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams, Stop) == 0xC, "MonoEmoAnimMouthShapeLayerController__AnimMouthShapeParams.Stop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
