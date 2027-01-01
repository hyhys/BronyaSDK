#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEIKOELFPOA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD4CBD0)
#define CEIKOELFPOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD4CB20)
#define CEIKOELFPOA_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xDD4CD60)
#define CEIKOELFPOA_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xDD4CFE0)
#define CEIKOELFPOA_FHFMMFPGNOF_OFFSET UNITYSDK_OFFSET(0xDD4CC10)

namespace offsets {
struct CEIKOELFPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBDGDLLLHMA = 0x10u;
    static constexpr ::std::size_t kField_ILDKEOAMPAO = 0x18u;
    static constexpr ::std::size_t kField_GGGKAACPPJF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD4CBD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD4CB20u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xDD4CD60u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xDD4CFE0u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_FHFMMFPGNOF = 0xDD4CC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEIKOELFPOA_TypeDefinitionIndex = 77992u;
#pragma pack(push, 1)
class CEIKOELFPOA : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::IMapDataSource* PBDGDLLLHMA; // 0x10
    ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* ILDKEOAMPAO; // 0x18
    ::Il2CppList<::NHLGPCOOCMA*>* GGGKAACPPJF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD4CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKOELFPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKOELFPOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CEIKOELFPOA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD4CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CEIKOELFPOA* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKOELFPOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEIKOELFPOA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKOELFPOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xDD4CD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKOELFPOA_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKOELFPOA_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xDD4CFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKOELFPOA_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKOELFPOA_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHFMMFPGNOF = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, const ::MethodInfo*);
    struct Hook_FHFMMFPGNOF { static constexpr ::std::uintptr_t rva = 0xDD4CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFMMFPGNOF"; using Fn = Fn_FHFMMFPGNOF; };
    ::System::Void FHFMMFPGNOF(::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKOELFPOA_FHFMMFPGNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKOELFPOA_FHFMMFPGNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEIKOELFPOA) == 0x28, "CEIKOELFPOA size mismatch");
static_assert(offsetof(CEIKOELFPOA, PBDGDLLLHMA) == 0x10, "CEIKOELFPOA.PBDGDLLLHMA offset mismatch");
static_assert(offsetof(CEIKOELFPOA, ILDKEOAMPAO) == 0x18, "CEIKOELFPOA.ILDKEOAMPAO offset mismatch");
static_assert(offsetof(CEIKOELFPOA, GGGKAACPPJF) == 0x20, "CEIKOELFPOA.GGGKAACPPJF offset mismatch");
UNITYSDK_DIAG_POP
