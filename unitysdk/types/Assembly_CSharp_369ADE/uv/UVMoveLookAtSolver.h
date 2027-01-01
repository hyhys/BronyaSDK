#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UVMOVELOOKATSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BC9B0)
#define RPG_CLIENT_UVMOVELOOKATSOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8BC9F0)
#define RPG_CLIENT_UVMOVELOOKATSOLVER_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF8BC5B0)
#define RPG_CLIENT_UVMOVELOOKATSOLVER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF8BC8F0)

namespace RPG::Client {
namespace offsets {
struct UVMoveLookAtSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73454u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProxyNode = 0x10u;
    static constexpr ::std::size_t kField_RendererNode = 0x18u;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_Range = 0x24u;
    static constexpr ::std::size_t kField_Offset = 0x2Cu;
    static constexpr ::std::size_t kField_m_UVPos = 0x34u;
    static constexpr ::std::size_t kField_m_ObjPos = 0x44u;
    static constexpr ::std::size_t kField_m_MPB = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_MainTexSTShaderProperty = 0xFD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BC9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8BC9F0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF8BC5B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF8BC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UVMoveLookAtSolver_TypeDefinitionIndex = 73454u;
#pragma pack(push, 1)
class UVMoveLookAtSolver : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* ProxyNode; // 0x10
    ::UnityEngine::Renderer* RendererNode; // 0x18
    ::System::Single Radius; // 0x20
    ::UnityEngine::Vector2 Range; // 0x24
    ::UnityEngine::Vector2 Offset; // 0x2C
    ::UnityEngine::Vector4 m_UVPos; // 0x34
    ::UnityEngine::Vector3 m_ObjPos; // 0x44
    ::UnityEngine::MaterialPropertyBlock* m_MPB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTexSTShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UVMoveLookAtSolver_TypeDefinitionIndex, 0xFD20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKATSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKATSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8BC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKATSOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKATSOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF8BC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKATSOLVER_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKATSOLVER_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF8BC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKATSOLVER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKATSOLVER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UVMoveLookAtSolver) == 0x58, "UVMoveLookAtSolver size mismatch");
static_assert(offsetof(UVMoveLookAtSolver, ProxyNode) == 0x10, "UVMoveLookAtSolver.ProxyNode offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, RendererNode) == 0x18, "UVMoveLookAtSolver.RendererNode offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, Radius) == 0x20, "UVMoveLookAtSolver.Radius offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, Range) == 0x24, "UVMoveLookAtSolver.Range offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, Offset) == 0x2C, "UVMoveLookAtSolver.Offset offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, m_UVPos) == 0x34, "UVMoveLookAtSolver.m_UVPos offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, m_ObjPos) == 0x44, "UVMoveLookAtSolver.m_ObjPos offset mismatch");
static_assert(offsetof(UVMoveLookAtSolver, m_MPB) == 0x50, "UVMoveLookAtSolver.m_MPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
