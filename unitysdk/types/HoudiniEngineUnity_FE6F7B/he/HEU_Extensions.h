#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET UNITYSDK_OFFSET(0x1D887050)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D8870A0)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1D8870C0)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASSTRING_OFFSET UNITYSDK_OFFSET(0x1D887170)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDY_OFFSET UNITYSDK_OFFSET(0x1D887230)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDZ_OFFSET UNITYSDK_OFFSET(0x1D887250)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPYANDZ_OFFSET UNITYSDK_OFFSET(0x1D887280)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOPOSITION_OFFSET UNITYSDK_OFFSET(0x1D8872A0)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOROTATION_OFFSET UNITYSDK_OFFSET(0x1D8872F0)
#define HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOSCALE_OFFSET UNITYSDK_OFFSET(0x1D887380)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ApproximatelyEquals = 0x1D887050u;
    static constexpr ::std::uintptr_t kRva_ApproximatelyEquals_2 = 0x1D8870A0u;
    static constexpr ::std::uintptr_t kRva_AsByteArray = 0x1D8870C0u;
    static constexpr ::std::uintptr_t kRva_AsString = 0x1D887170u;
    static constexpr ::std::uintptr_t kRva_SwapXAndY = 0x1D887230u;
    static constexpr ::std::uintptr_t kRva_SwapXAndZ = 0x1D887250u;
    static constexpr ::std::uintptr_t kRva_SwapYAndZ = 0x1D887280u;
    static constexpr ::std::uintptr_t kRva_DecomposeToPosition = 0x1D8872A0u;
    static constexpr ::std::uintptr_t kRva_DecomposeToRotation = 0x1D8872F0u;
    static constexpr ::std::uintptr_t kRva_DecomposeToScale = 0x1D887380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Extensions_TypeDefinitionIndex = 42256u;
#pragma pack(push, 1)
class HEU_Extensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ApproximatelyEquals = ::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ApproximatelyEquals { static constexpr ::std::uintptr_t rva = 0x1D887050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproximatelyEquals"; using Fn = Fn_ApproximatelyEquals; };
    static ::System::Boolean ApproximatelyEquals(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApproximatelyEquals_2 = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApproximatelyEquals_2 { static constexpr ::std::uintptr_t rva = 0x1D8870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproximatelyEquals"; using Fn = Fn_ApproximatelyEquals_2; };
    static ::System::Boolean ApproximatelyEquals_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_APPROXIMATELYEQUALS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsByteArray = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AsByteArray { static constexpr ::std::uintptr_t rva = 0x1D8870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsByteArray"; using Fn = Fn_AsByteArray; };
    static ::Il2CppArray<::System::Byte>* AsByteArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsString = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AsString { static constexpr ::std::uintptr_t rva = 0x1D887170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsString"; using Fn = Fn_AsString; };
    static ::System::String* AsString(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_ASSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwapXAndY = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SwapXAndY { static constexpr ::std::uintptr_t rva = 0x1D887230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapXAndY"; using Fn = Fn_SwapXAndY; };
    static ::UnityEngine::Vector3 SwapXAndY(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwapXAndZ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SwapXAndZ { static constexpr ::std::uintptr_t rva = 0x1D887250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapXAndZ"; using Fn = Fn_SwapXAndZ; };
    static ::UnityEngine::Vector3 SwapXAndZ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPXANDZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwapYAndZ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SwapYAndZ { static constexpr ::std::uintptr_t rva = 0x1D887280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapYAndZ"; using Fn = Fn_SwapYAndZ; };
    static ::UnityEngine::Vector3 SwapYAndZ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPYANDZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_SWAPYANDZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecomposeToPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DecomposeToPosition { static constexpr ::std::uintptr_t rva = 0x1D8872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecomposeToPosition"; using Fn = Fn_DecomposeToPosition; };
    static ::UnityEngine::Vector3 DecomposeToPosition(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecomposeToRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DecomposeToRotation { static constexpr ::std::uintptr_t rva = 0x1D8872F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecomposeToRotation"; using Fn = Fn_DecomposeToRotation; };
    static ::UnityEngine::Quaternion DecomposeToRotation(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecomposeToScale = ::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DecomposeToScale { static constexpr ::std::uintptr_t rva = 0x1D887380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecomposeToScale"; using Fn = Fn_DecomposeToScale; };
    static ::UnityEngine::Vector3 DecomposeToScale(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_EXTENSIONS_DECOMPOSETOSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Extensions) == 0x10, "HEU_Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
