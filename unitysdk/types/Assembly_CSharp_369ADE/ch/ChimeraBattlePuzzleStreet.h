#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A64D0)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_INIT_OFFSET UNITYSDK_OFFSET(0xF0A40C0)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_RESET_OFFSET UNITYSDK_OFFSET(0xF0A2280)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0A6430)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CANGOTONEXTAREA_OFFSET UNITYSDK_OFFSET(0xF0A1530)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GOTONEXTAREA_OFFSET UNITYSDK_OFFSET(0xF0A1BD0)
#define RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GET_CURRENTAREA_OFFSET UNITYSDK_OFFSET(0xF0A60D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBattlePuzzleStreet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83069u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHLBAMHPGFG = 0x18u;
    static constexpr ::std::size_t kField_EMPIDADIBKO = 0x20u;
    static constexpr ::std::size_t kField_VolumeName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A64D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0A40C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF0A2280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0A6430u;
    static constexpr ::std::uintptr_t kRva_CanGotoNextArea = 0xF0A1530u;
    static constexpr ::std::uintptr_t kRva_GotoNextArea = 0xF0A1BD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentArea = 0xF0A60D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattlePuzzleStreet_TypeDefinitionIndex = 83069u;
#pragma pack(push, 1)
class ChimeraBattlePuzzleStreet : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::Prop::ChimeraBattlePuzzleStreet__u_u_c;
    ::Il2CppList<::RPG::Client::ChimeraBattlePuzzleArea*>* IHLBAMHPGFG; // 0x18
    ::System::Int32 EMPIDADIBKO; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* VolumeName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0A40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF0A2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0A6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanGotoNextArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanGotoNextArea { static constexpr ::std::uintptr_t rva = 0xF0A1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanGotoNextArea"; using Fn = Fn_CanGotoNextArea; };
    ::System::Boolean CanGotoNextArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CANGOTONEXTAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_CANGOTONEXTAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoNextArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoNextArea { static constexpr ::std::uintptr_t rva = 0xF0A1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoNextArea"; using Fn = Fn_GotoNextArea; };
    ::System::Void GotoNextArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GOTONEXTAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GOTONEXTAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentArea = ::RPG::Client::ChimeraBattlePuzzleArea* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentArea { static constexpr ::std::uintptr_t rva = 0xF0A60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentArea"; using Fn = Fn_get_CurrentArea; };
    ::RPG::Client::ChimeraBattlePuzzleArea* get_CurrentArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GET_CURRENTAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattlePuzzleArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEPUZZLESTREET_GET_CURRENTAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattlePuzzleStreet) == 0x30, "ChimeraBattlePuzzleStreet size mismatch");
static_assert(offsetof(ChimeraBattlePuzzleStreet, IHLBAMHPGFG) == 0x18, "ChimeraBattlePuzzleStreet.IHLBAMHPGFG offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleStreet, EMPIDADIBKO) == 0x20, "ChimeraBattlePuzzleStreet.EMPIDADIBKO offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleStreet, VolumeName) == 0x28, "ChimeraBattlePuzzleStreet.VolumeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
