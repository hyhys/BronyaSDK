#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC84230)
#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC84270)
#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC84200)
#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1EC84010)
#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1EC84190)
#define RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GETACTIVE_OFFSET UNITYSDK_OFFSET(0x1EC83980)

namespace RPG::CustomRP {
namespace offsets {
struct SWRTTestCubeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39463u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cubes = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x6E40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC84230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC84270u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1EC84200u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1EC84010u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1EC84190u;
    static constexpr ::std::uintptr_t kRva_GetActive = 0x1EC83980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTTestCubeManager_TypeDefinitionIndex = 39463u;
#pragma pack(push, 1)
class SWRTTestCubeManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::SWRTTestCube*>* m_Cubes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::SWRTTestCubeManager** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::RPG::CustomRP::SWRTTestCubeManager**>(::Il2CppClass::GetStaticFieldFromIndex(SWRTTestCubeManager_TypeDefinitionIndex, 0x6E40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC84230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC84270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::CustomRP::SWRTTestCubeManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1EC84200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::CustomRP::SWRTTestCubeManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::SWRTTestCubeManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, ::RPG::CustomRP::SWRTTestCube*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1EC84010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::RPG::CustomRP::SWRTTestCube* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::SWRTTestCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_REGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, ::RPG::CustomRP::SWRTTestCube*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1EC84190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(::RPG::CustomRP::SWRTTestCube* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::SWRTTestCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_UNREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActive = ::RPG::CustomRP::SWRTTestCube* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActive { static constexpr ::std::uintptr_t rva = 0x1EC83980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActive"; using Fn = Fn_GetActive; };
    ::RPG::CustomRP::SWRTTestCube* GetActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GETACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::SWRTTestCube* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SWRTTESTCUBEMANAGER_GETACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTTestCubeManager) == 0x18, "SWRTTestCubeManager size mismatch");
static_assert(offsetof(SWRTTestCubeManager, m_Cubes) == 0x10, "SWRTTestCubeManager.m_Cubes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
