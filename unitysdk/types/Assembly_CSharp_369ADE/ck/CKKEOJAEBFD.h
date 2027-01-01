#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKKEOJAEBFD_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA9050)
#define CKKEOJAEBFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAA8FA0)
#define CKKEOJAEBFD_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xEAA95D0)
#define CKKEOJAEBFD_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xEAA97D0)
#define CKKEOJAEBFD_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xEAA9A50)
#define CKKEOJAEBFD_FHFMMFPGNOF_OFFSET UNITYSDK_OFFSET(0xEAA9680)
#define CKKEOJAEBFD_FHFMMFPGNOF_OFFSET_2 UNITYSDK_OFFSET(0xEAA9090)

namespace offsets {
struct CKKEOJAEBFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBDGDLLLHMA = 0x10u;
    static constexpr ::std::size_t kField_ILDKEOAMPAO = 0x18u;
    static constexpr ::std::size_t kField_GGGKAACPPJF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA9050u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAA8FA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xEAA95D0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xEAA97D0u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xEAA9A50u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_FHFMMFPGNOF = 0xEAA9680u;
    static constexpr ::std::uintptr_t kRva_FHFMMFPGNOF_2 = 0xEAA9090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKKEOJAEBFD_TypeDefinitionIndex = 77989u;
#pragma pack(push, 1)
class CKKEOJAEBFD : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::IMapDataSource* PBDGDLLLHMA; // 0x10
    ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* ILDKEOAMPAO; // 0x18
    ::Il2CppList<::NHLGPCOOCMA*>* GGGKAACPPJF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKKEOJAEBFD* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAA8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKKEOJAEBFD* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKKEOJAEBFD* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::CKKEOJAEBFD* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xEAA95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::CKKEOJAEBFD* BPLPBPMEODA_2(::RPG::Client::NavMap::IMapDataSource* a1, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKKEOJAEBFD* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xEAA97D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xEAA9A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHFMMFPGNOF = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, const ::MethodInfo*);
    struct Hook_FHFMMFPGNOF { static constexpr ::std::uintptr_t rva = 0xEAA9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFMMFPGNOF"; using Fn = Fn_FHFMMFPGNOF; };
    ::System::Void FHFMMFPGNOF(::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_FHFMMFPGNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_FHFMMFPGNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHFMMFPGNOF_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHFMMFPGNOF_2 { static constexpr ::std::uintptr_t rva = 0xEAA9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFMMFPGNOF"; using Fn = Fn_FHFMMFPGNOF_2; };
    ::System::Void FHFMMFPGNOF_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKEOJAEBFD_FHFMMFPGNOF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKEOJAEBFD_FHFMMFPGNOF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKKEOJAEBFD) == 0x28, "CKKEOJAEBFD size mismatch");
static_assert(offsetof(CKKEOJAEBFD, PBDGDLLLHMA) == 0x10, "CKKEOJAEBFD.PBDGDLLLHMA offset mismatch");
static_assert(offsetof(CKKEOJAEBFD, ILDKEOAMPAO) == 0x18, "CKKEOJAEBFD.ILDKEOAMPAO offset mismatch");
static_assert(offsetof(CKKEOJAEBFD, GGGKAACPPJF) == 0x20, "CKKEOJAEBFD.GGGKAACPPJF offset mismatch");
UNITYSDK_DIAG_POP
