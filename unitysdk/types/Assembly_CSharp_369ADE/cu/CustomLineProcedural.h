#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomLineType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE97E50)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE955D0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_UPDATEPOINTS_OFFSET UNITYSDK_OFFSET(0xDE95730)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_REBUILDLINE_OFFSET UNITYSDK_OFFSET(0xDE956A0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_LJADHMCHOHP_OFFSET UNITYSDK_OFFSET(0xDE958A0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_AELJGEIICMD_OFFSET UNITYSDK_OFFSET(0xDE97770)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_BNCEBOGICDE_OFFSET UNITYSDK_OFFSET(0xDE97A30)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_KMGDMOOPHAG_OFFSET UNITYSDK_OFFSET(0xDE960D0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_CAFGLAMPEJM_OFFSET UNITYSDK_OFFSET(0xDE965C0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_HFJPCNFKDLA_OFFSET UNITYSDK_OFFSET(0xDE96EE0)
#define RPG_CLIENT_CUSTOMLINEPROCEDURAL_DNOFNPLMGLG_OFFSET UNITYSDK_OFFSET(0xDE97B10)

namespace RPG::Client {
namespace offsets {
struct CustomLineProcedural_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73582u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lines = 0x18u;
    static constexpr ::std::size_t kField_LineType = 0x20u;
    static constexpr ::std::size_t kField_UseWorldSpace = 0x24u;
    static constexpr ::std::size_t kField_Points = 0x28u;
    static constexpr ::std::size_t kField_PointOffset = 0x30u;
    static constexpr ::std::size_t kField_InterpolationCount = 0x3Cu;
    static constexpr ::std::size_t kField_CtrlPointCount = 0x40u;
    static constexpr ::std::size_t kField_EndNode = 0x48u;
    static constexpr ::std::size_t kField_MJMCDEHJDAA = 0x50u;
    static constexpr ::std::uint32_t kStatic_MICLDHHAFBG = 0x27F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE97E50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE955D0u;
    static constexpr ::std::uintptr_t kRva_UpdatePoints = 0xDE95730u;
    static constexpr ::std::uintptr_t kRva_RebuildLine = 0xDE956A0u;
    static constexpr ::std::uintptr_t kRva_LJADHMCHOHP = 0xDE958A0u;
    static constexpr ::std::uintptr_t kRva_AELJGEIICMD = 0xDE97770u;
    static constexpr ::std::uintptr_t kRva_BNCEBOGICDE = 0xDE97A30u;
    static constexpr ::std::uintptr_t kRva_KMGDMOOPHAG = 0xDE960D0u;
    static constexpr ::std::uintptr_t kRva_CAFGLAMPEJM = 0xDE965C0u;
    static constexpr ::std::uintptr_t kRva_HFJPCNFKDLA = 0xDE96EE0u;
    static constexpr ::std::uintptr_t kRva_DNOFNPLMGLG = 0xDE97B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomLineProcedural_TypeDefinitionIndex = 73582u;
#pragma pack(push, 1)
class CustomLineProcedural : public ::UnityEngine::MonoBehaviour {
public:
    using GDNHIOBHELM = ::RPG::Client::CustomLineProcedural__GDNHIOBHELM;
    ::Il2CppArray<::UnityEngine::LineRenderer*>* Lines; // 0x18
    ::RPG::Client::CustomLineType LineType; // 0x20
    ::System::Boolean UseWorldSpace; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppList<::UnityEngine::Vector3>* Points; // 0x28
    ::UnityEngine::Vector3 PointOffset; // 0x30
    ::System::Int32 InterpolationCount; // 0x3C
    ::System::Int32 CtrlPointCount; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* EndNode; // 0x48
    ::Il2CppList<::RPG::Client::CustomLineProcedural__GDNHIOBHELM>* MJMCDEHJDAA; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_MICLDHHAFBG() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(CustomLineProcedural_TypeDefinitionIndex, 0x27F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE97E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE955D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePoints = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_UpdatePoints { static constexpr ::std::uintptr_t rva = 0xDE95730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePoints"; using Fn = Fn_UpdatePoints; };
    ::System::Void UpdatePoints(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_UPDATEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_UPDATEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RebuildLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildLine { static constexpr ::std::uintptr_t rva = 0xDE956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildLine"; using Fn = Fn_RebuildLine; };
    ::System::Void RebuildLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_REBUILDLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_REBUILDLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJADHMCHOHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJADHMCHOHP { static constexpr ::std::uintptr_t rva = 0xDE958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJADHMCHOHP"; using Fn = Fn_LJADHMCHOHP; };
    ::System::Boolean LJADHMCHOHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_LJADHMCHOHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_LJADHMCHOHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AELJGEIICMD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AELJGEIICMD { static constexpr ::std::uintptr_t rva = 0xDE97770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AELJGEIICMD"; using Fn = Fn_AELJGEIICMD; };
    ::System::Void AELJGEIICMD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_AELJGEIICMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_AELJGEIICMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNCEBOGICDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNCEBOGICDE { static constexpr ::std::uintptr_t rva = 0xDE97A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCEBOGICDE"; using Fn = Fn_BNCEBOGICDE; };
    ::System::Void BNCEBOGICDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_BNCEBOGICDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_BNCEBOGICDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMGDMOOPHAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMGDMOOPHAG { static constexpr ::std::uintptr_t rva = 0xDE960D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGDMOOPHAG"; using Fn = Fn_KMGDMOOPHAG; };
    ::System::Void KMGDMOOPHAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_KMGDMOOPHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_KMGDMOOPHAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAFGLAMPEJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAFGLAMPEJM { static constexpr ::std::uintptr_t rva = 0xDE965C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAFGLAMPEJM"; using Fn = Fn_CAFGLAMPEJM; };
    ::System::Void CAFGLAMPEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_CAFGLAMPEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_CAFGLAMPEJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFJPCNFKDLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFJPCNFKDLA { static constexpr ::std::uintptr_t rva = 0xDE96EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJPCNFKDLA"; using Fn = Fn_HFJPCNFKDLA; };
    ::System::Void HFJPCNFKDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_HFJPCNFKDLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_HFJPCNFKDLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOFNPLMGLG = ::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_DNOFNPLMGLG { static constexpr ::std::uintptr_t rva = 0xDE97B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOFNPLMGLG"; using Fn = Fn_DNOFNPLMGLG; };
    static ::UnityEngine::Vector3 DNOFNPLMGLG(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMLINEPROCEDURAL_DNOFNPLMGLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMLINEPROCEDURAL_DNOFNPLMGLG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomLineProcedural) == 0x58, "CustomLineProcedural size mismatch");
static_assert(offsetof(CustomLineProcedural, Lines) == 0x18, "CustomLineProcedural.Lines offset mismatch");
static_assert(offsetof(CustomLineProcedural, LineType) == 0x20, "CustomLineProcedural.LineType offset mismatch");
static_assert(offsetof(CustomLineProcedural, UseWorldSpace) == 0x24, "CustomLineProcedural.UseWorldSpace offset mismatch");
static_assert(offsetof(CustomLineProcedural, Points) == 0x28, "CustomLineProcedural.Points offset mismatch");
static_assert(offsetof(CustomLineProcedural, PointOffset) == 0x30, "CustomLineProcedural.PointOffset offset mismatch");
static_assert(offsetof(CustomLineProcedural, InterpolationCount) == 0x3C, "CustomLineProcedural.InterpolationCount offset mismatch");
static_assert(offsetof(CustomLineProcedural, CtrlPointCount) == 0x40, "CustomLineProcedural.CtrlPointCount offset mismatch");
static_assert(offsetof(CustomLineProcedural, EndNode) == 0x48, "CustomLineProcedural.EndNode offset mismatch");
static_assert(offsetof(CustomLineProcedural, MJMCDEHJDAA) == 0x50, "CustomLineProcedural.MJMCDEHJDAA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
