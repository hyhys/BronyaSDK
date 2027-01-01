#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE21F50)
#define IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBE18370)
#define IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xBE1CB30)
#define IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xBE1CBA0)
#define IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_5 UNITYSDK_OFFSET(0xBE21FC0)

namespace offsets {
struct IJPDFNGMDFN__EONGAOOKHGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60884u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJIKDOPMGMA = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_BHMKFNONGKJ = 0x20u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x24u;
    static constexpr ::std::size_t kField_BEIHEDFDKNM = 0x30u;
    static constexpr ::std::size_t kField_NPMDJDEEEAN = 0x31u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x34u;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE21F50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBE18370u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xBE1CB30u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xBE1CBA0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0xBE21FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPDFNGMDFN__EONGAOOKHGJ_TypeDefinitionIndex = 60884u;
#pragma pack(push, 1)
class IJPDFNGMDFN__EONGAOOKHGJ : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* AJIKDOPMGMA; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::Int32 BHMKFNONGKJ; // 0x20
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x24
    ::System::Boolean BEIHEDFDKNM; // 0x30
    ::System::Boolean NPMDJDEEEAN; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single IDKONBFPBLH; // 0x34
    ::UnityEngine::Vector3 HFOMPEEAPCG; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE21F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBE18370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xBE1CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Il2CppList<::UnityEngine::Vector3>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xBE1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Il2CppList<::UnityEngine::Vector3>* a4, ::System::Int32 a5, ::System::Boolean a6, ::UnityEngine::Vector3 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0xBE21FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Il2CppList<::UnityEngine::Vector3>* a4, ::System::Int32 a5, ::System::Boolean a6, ::UnityEngine::Vector3 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPDFNGMDFN_EONGAOOKHGJ_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPDFNGMDFN__EONGAOOKHGJ) == 0x48, "IJPDFNGMDFN__EONGAOOKHGJ size mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, AJIKDOPMGMA) == 0x10, "IJPDFNGMDFN__EONGAOOKHGJ.AJIKDOPMGMA offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, GGKGFABFGFE) == 0x18, "IJPDFNGMDFN__EONGAOOKHGJ.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, BHMKFNONGKJ) == 0x20, "IJPDFNGMDFN__EONGAOOKHGJ.BHMKFNONGKJ offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, BBFOLEOPPPL) == 0x24, "IJPDFNGMDFN__EONGAOOKHGJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, BEIHEDFDKNM) == 0x30, "IJPDFNGMDFN__EONGAOOKHGJ.BEIHEDFDKNM offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, NPMDJDEEEAN) == 0x31, "IJPDFNGMDFN__EONGAOOKHGJ.NPMDJDEEEAN offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, IDKONBFPBLH) == 0x34, "IJPDFNGMDFN__EONGAOOKHGJ.IDKONBFPBLH offset mismatch");
static_assert(offsetof(IJPDFNGMDFN__EONGAOOKHGJ, HFOMPEEAPCG) == 0x38, "IJPDFNGMDFN__EONGAOOKHGJ.HFOMPEEAPCG offset mismatch");
UNITYSDK_DIAG_POP
