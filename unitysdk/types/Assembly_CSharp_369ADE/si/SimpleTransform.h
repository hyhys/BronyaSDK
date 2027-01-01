#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x105410)
#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_FPGDKHKELDN_OFFSET UNITYSDK_OFFSET(0xF63A1B0)
#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_INIT_OFFSET UNITYSDK_OFFSET(0xF63A510)
#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_NGPJLOIFHBA_OFFSET UNITYSDK_OFFSET(0x105430)

namespace RPG::Client::TAUtils {
namespace offsets {
struct SimpleTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76996u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotation = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_matrix = 0x105410u;
    static constexpr ::std::uintptr_t kRva_FPGDKHKELDN = 0xF63A1B0u;
    static constexpr ::std::uintptr_t kRva_get_init = 0xF63A510u;
    static constexpr ::std::uintptr_t kRva_NGPJLOIFHBA = 0x105430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTransform_TypeDefinitionIndex = 76996u;
#pragma pack(push, 1)
struct SimpleTransform {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector3 rotation; // 0xC
    ::UnityEngine::Vector3 scale; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_matrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_matrix { static constexpr ::std::uintptr_t rva = 0x105410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matrix"; using Fn = Fn_get_matrix; };
    ::UnityEngine::Matrix4x4 get_matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_MATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_MATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPGDKHKELDN = ::RPG::Client::TAUtils::SimpleTransform (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FPGDKHKELDN { static constexpr ::std::uintptr_t rva = 0xF63A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGDKHKELDN"; using Fn = Fn_FPGDKHKELDN; };
    static ::RPG::Client::TAUtils::SimpleTransform FPGDKHKELDN(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_FPGDKHKELDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::SimpleTransform (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_FPGDKHKELDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_init = ::RPG::Client::TAUtils::SimpleTransform (*)(const ::MethodInfo*);
    struct Hook_get_init { static constexpr ::std::uintptr_t rva = 0xF63A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_init"; using Fn = Fn_get_init; };
    static ::RPG::Client::TAUtils::SimpleTransform get_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::SimpleTransform (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_GET_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    struct Hook_NGPJLOIFHBA { static constexpr ::std::uintptr_t rva = 0x105430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPJLOIFHBA"; };
    template <typename _SdkRet = ::RPG::Client::TAUtils::QuaternionTransform>
    _SdkRet NGPJLOIFHBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_NGPJLOIFHBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORM_NGPJLOIFHBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTransform) == 0x24, "SimpleTransform size mismatch");
static_assert(offsetof(SimpleTransform, position) == 0x0, "SimpleTransform.position offset mismatch");
static_assert(offsetof(SimpleTransform, rotation) == 0xC, "SimpleTransform.rotation offset mismatch");
static_assert(offsetof(SimpleTransform, scale) == 0x18, "SimpleTransform.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
