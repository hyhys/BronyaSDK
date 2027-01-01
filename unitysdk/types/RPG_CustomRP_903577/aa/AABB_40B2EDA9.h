#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_AABB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBFA850)
#define RPG_CUSTOMRP_AABB_GET_SIZEX_OFFSET UNITYSDK_OFFSET(0x3ED09F0)
#define RPG_CUSTOMRP_AABB_GET_SIZEY_OFFSET UNITYSDK_OFFSET(0x3ED0A00)
#define RPG_CUSTOMRP_AABB_GET_SIZEZ_OFFSET UNITYSDK_OFFSET(0x3ED0A10)
#define RPG_CUSTOMRP_AABB_GET_VALID_OFFSET UNITYSDK_OFFSET(0x3ED0A20)
#define RPG_CUSTOMRP_AABB_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x3ED0A30)
#define RPG_CUSTOMRP_AABB_GET_CENTERX_OFFSET UNITYSDK_OFFSET(0x3ED0A70)
#define RPG_CUSTOMRP_AABB_GET_CENTERY_OFFSET UNITYSDK_OFFSET(0x3ED0A90)
#define RPG_CUSTOMRP_AABB_GET_CENTERZ_OFFSET UNITYSDK_OFFSET(0x3ED0AB0)
#define RPG_CUSTOMRP_AABB_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x3ED0AD0)
#define RPG_CUSTOMRP_AABB_INTERSECTS_OFFSET UNITYSDK_OFFSET(0x3ED0B00)
#define RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET UNITYSDK_OFFSET(0x3ED0B60)
#define RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_2 UNITYSDK_OFFSET(0x3ED0C40)
#define RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_3 UNITYSDK_OFFSET(0x3ED0C50)
#define RPG_CUSTOMRP_AABB_INIT_OFFSET UNITYSDK_OFFSET(0x3ED0C60)
#define RPG_CUSTOMRP_AABB_INIT_OFFSET_2 UNITYSDK_OFFSET(0x3ED0CA0)
#define RPG_CUSTOMRP_AABB_INIT_OFFSET_3 UNITYSDK_OFFSET(0x3ED0CC0)
#define RPG_CUSTOMRP_AABB_INIT_OFFSET_4 UNITYSDK_OFFSET(0x3ED0DC0)
#define RPG_CUSTOMRP_AABB_SET_OFFSET UNITYSDK_OFFSET(0x3ED0E20)
#define RPG_CUSTOMRP_AABB_CONTAIN_OFFSET UNITYSDK_OFFSET(0x3ED0EE0)
#define RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET UNITYSDK_OFFSET(0x3ED0F30)
#define RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET_2 UNITYSDK_OFFSET(0x3ED0F80)
#define RPG_CUSTOMRP_AABB_CREATE_OFFSET UNITYSDK_OFFSET(0x1EBFA6C0)
#define RPG_CUSTOMRP_AABB_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1EBFA730)
#define RPG_CUSTOMRP_AABB_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x3ED0FD0)
#define RPG_CUSTOMRP_AABB_TRANSFORMZ_OFFSET UNITYSDK_OFFSET(0x3ED1000)
#define RPG_CUSTOMRP_AABB_SCALE_OFFSET UNITYSDK_OFFSET(0x3ED1010)
#define RPG_CUSTOMRP_AABB_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED1050)

namespace RPG::CustomRP {
namespace offsets {
struct AABB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39480u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x0u;
    static constexpr ::std::size_t kField_max_ = 0xCu;
    static constexpr ::std::uint32_t kStatic_zero = 0x15740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBFA850u;
    static constexpr ::std::uintptr_t kRva_get_sizeX = 0x3ED09F0u;
    static constexpr ::std::uintptr_t kRva_get_sizeY = 0x3ED0A00u;
    static constexpr ::std::uintptr_t kRva_get_sizeZ = 0x3ED0A10u;
    static constexpr ::std::uintptr_t kRva_get_Valid = 0x3ED0A20u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x3ED0A30u;
    static constexpr ::std::uintptr_t kRva_get_centerX = 0x3ED0A70u;
    static constexpr ::std::uintptr_t kRva_get_centerY = 0x3ED0A90u;
    static constexpr ::std::uintptr_t kRva_get_centerZ = 0x3ED0AB0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x3ED0AD0u;
    static constexpr ::std::uintptr_t kRva_Intersects = 0x3ED0B00u;
    static constexpr ::std::uintptr_t kRva_Encapsulate = 0x3ED0B60u;
    static constexpr ::std::uintptr_t kRva_Encapsulate_2 = 0x3ED0C40u;
    static constexpr ::std::uintptr_t kRva_Encapsulate_3 = 0x3ED0C50u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3ED0C60u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x3ED0CA0u;
    static constexpr ::std::uintptr_t kRva_Init_3 = 0x3ED0CC0u;
    static constexpr ::std::uintptr_t kRva_Init_4 = 0x3ED0DC0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x3ED0E20u;
    static constexpr ::std::uintptr_t kRva_Contain = 0x3ED0EE0u;
    static constexpr ::std::uintptr_t kRva_ToUnityAABB = 0x3ED0F30u;
    static constexpr ::std::uintptr_t kRva_ToUnityAABB_2 = 0x3ED0F80u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1EBFA6C0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1EBFA730u;
    static constexpr ::std::uintptr_t kRva_Transform = 0x3ED0FD0u;
    static constexpr ::std::uintptr_t kRva_TransformZ = 0x3ED1000u;
    static constexpr ::std::uintptr_t kRva_Scale = 0x3ED1010u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED1050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AABB_TypeDefinitionIndex = 39480u;
#pragma pack(push, 1)
struct AABB {
    ::UnityEngine::Vector3 min_; // 0x0
    ::UnityEngine::Vector3 max_; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::AABB* StaticGet_zero() noexcept {
        return reinterpret_cast<::RPG::CustomRP::AABB*>(::Il2CppClass::GetStaticFieldFromIndex(AABB_TypeDefinitionIndex, 0x15740u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBFA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_sizeX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeX { static constexpr ::std::uintptr_t rva = 0x3ED09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeX"; using Fn = Fn_get_sizeX; };
    ::System::Single get_sizeX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_SIZEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_SIZEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeY { static constexpr ::std::uintptr_t rva = 0x3ED0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeY"; using Fn = Fn_get_sizeY; };
    ::System::Single get_sizeY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_SIZEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_SIZEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeZ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeZ { static constexpr ::std::uintptr_t rva = 0x3ED0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeZ"; using Fn = Fn_get_sizeZ; };
    ::System::Single get_sizeZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_SIZEZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_SIZEZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Valid { static constexpr ::std::uintptr_t rva = 0x3ED0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Valid"; using Fn = Fn_get_Valid; };
    ::System::Boolean get_Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x3ED0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_centerX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_centerX { static constexpr ::std::uintptr_t rva = 0x3ED0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerX"; using Fn = Fn_get_centerX; };
    ::System::Single get_centerX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_CENTERX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_CENTERX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_centerY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_centerY { static constexpr ::std::uintptr_t rva = 0x3ED0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerY"; using Fn = Fn_get_centerY; };
    ::System::Single get_centerY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_CENTERY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_CENTERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_centerZ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_centerZ { static constexpr ::std::uintptr_t rva = 0x3ED0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_centerZ"; using Fn = Fn_get_centerZ; };
    ::System::Single get_centerZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_CENTERZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_CENTERZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x3ED0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Intersects = ::System::Boolean (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_Intersects { static constexpr ::std::uintptr_t rva = 0x3ED0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersects"; using Fn = Fn_Intersects; };
    ::System::Boolean Intersects(::RPG::CustomRP::AABB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_INTERSECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_INTERSECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encapsulate = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Encapsulate { static constexpr ::std::uintptr_t rva = 0x3ED0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encapsulate"; using Fn = Fn_Encapsulate; };
    ::System::Void Encapsulate(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encapsulate_2 = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_Encapsulate_2 { static constexpr ::std::uintptr_t rva = 0x3ED0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encapsulate"; using Fn = Fn_Encapsulate_2; };
    ::System::Void Encapsulate_2(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encapsulate_3 = ::System::Void (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_Encapsulate_3 { static constexpr ::std::uintptr_t rva = 0x3ED0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encapsulate"; using Fn = Fn_Encapsulate_3; };
    ::System::Void Encapsulate_3(::RPG::CustomRP::AABB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_ENCAPSULATE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3ED0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x3ED0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::RPG::CustomRP::AABB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init_3 = ::System::Void (*)(void*, ::RPG::CustomRP::AABB*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init_3 { static constexpr ::std::uintptr_t rva = 0x3ED0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_3; };
    ::System::Void Init_3(::RPG::CustomRP::AABB* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_INIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::AABB*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_INIT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Init_4 = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Init_4 { static constexpr ::std::uintptr_t rva = 0x3ED0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_4; };
    ::System::Void Init_4(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_INIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_INIT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3ED0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contain = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Contain { static constexpr ::std::uintptr_t rva = 0x3ED0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contain"; using Fn = Fn_Contain; };
    ::System::Boolean Contain(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_CONTAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_CONTAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUnityAABB = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_ToUnityAABB { static constexpr ::std::uintptr_t rva = 0x3ED0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityAABB"; using Fn = Fn_ToUnityAABB; };
    ::System::Void ToUnityAABB(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUnityAABB_2 = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_ToUnityAABB_2 { static constexpr ::std::uintptr_t rva = 0x3ED0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityAABB"; using Fn = Fn_ToUnityAABB_2; };
    ::UnityEngine::Bounds ToUnityAABB_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_TOUNITYAABB_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::CustomRP::AABB (*)(::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1EBFA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::CustomRP::AABB Create(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::AABB (*)(::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::System::Void (*)(::UnityEngine::Bounds*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1EBFA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::Void Create_2(::UnityEngine::Bounds* a1, ::RPG::CustomRP::AABB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_CREATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_CREATE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x3ED0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransformZ = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TransformZ { static constexpr ::std::uintptr_t rva = 0x3ED1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformZ"; using Fn = Fn_TransformZ; };
    ::System::Void TransformZ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_TRANSFORMZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_TRANSFORMZ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Scale = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Scale { static constexpr ::std::uintptr_t rva = 0x3ED1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scale"; using Fn = Fn_Scale; };
    ::System::Void Scale(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_SCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::CustomRP::AABB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::CustomRP::AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AABB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AABB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AABB) == 0x18, "AABB size mismatch");
static_assert(offsetof(AABB, min_) == 0x0, "AABB.min_ offset mismatch");
static_assert(offsetof(AABB, max_) == 0xC, "AABB.max_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
