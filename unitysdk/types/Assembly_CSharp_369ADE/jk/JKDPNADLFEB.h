#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JKDPNADLFEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC12B2C0)
#define JKDPNADLFEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC12B360)
#define JKDPNADLFEB_GLDEHIOBKPB_OFFSET UNITYSDK_OFFSET(0xC12B430)
#define JKDPNADLFEB_JJNLKPGLJHF_OFFSET UNITYSDK_OFFSET(0xC12B5B0)
#define JKDPNADLFEB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC12B750)
#define JKDPNADLFEB_NOMFMJDEIAN_OFFSET UNITYSDK_OFFSET(0xC12C900)
#define JKDPNADLFEB_NNDEDGOMIBE_OFFSET UNITYSDK_OFFSET(0xC12C0B0)

namespace offsets {
struct JKDPNADLFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60432u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OODBJDPKKKF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC12B2C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC12B360u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GLDEHIOBKPB = 0xC12B430u;
    static constexpr ::std::uintptr_t kRva_JJNLKPGLJHF = 0xC12B5B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC12B750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NOMFMJDEIAN = 0xC12C900u;
    static constexpr ::std::uintptr_t kRva_NNDEDGOMIBE = 0xC12C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKDPNADLFEB_TypeDefinitionIndex = 60432u;
#pragma pack(push, 1)
class JKDPNADLFEB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* OODBJDPKKKF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateSummonUnit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC12B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC12B360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLDEHIOBKPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLDEHIOBKPB { static constexpr ::std::uintptr_t rva = 0xC12B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDEHIOBKPB"; using Fn = Fn_GLDEHIOBKPB; };
    ::System::UInt32 GLDEHIOBKPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_GLDEHIOBKPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_GLDEHIOBKPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNLKPGLJHF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JJNLKPGLJHF { static constexpr ::std::uintptr_t rva = 0xC12B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNLKPGLJHF"; using Fn = Fn_JJNLKPGLJHF; };
    ::System::String* JJNLKPGLJHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_JJNLKPGLJHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_JJNLKPGLJHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC12B750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NOMFMJDEIAN = ::RPG::GameCore::GameEntity* (*)(void*, ::HHCKNGMIAKL*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NOMFMJDEIAN { static constexpr ::std::uintptr_t rva = 0xC12C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMFMJDEIAN"; using Fn = Fn_NOMFMJDEIAN; };
    ::RPG::GameCore::GameEntity* NOMFMJDEIAN(::HHCKNGMIAKL* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_NOMFMJDEIAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::HHCKNGMIAKL*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_NOMFMJDEIAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NNDEDGOMIBE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityPosAdaptionConfig*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NNDEDGOMIBE { static constexpr ::std::uintptr_t rva = 0xC12C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDEDGOMIBE"; using Fn = Fn_NNDEDGOMIBE; };
    ::System::Void NNDEDGOMIBE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::EntityPosAdaptionConfig* a4, ::UnityEngine::Quaternion* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDPNADLFEB_NNDEDGOMIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityPosAdaptionConfig*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDPNADLFEB_NNDEDGOMIBE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKDPNADLFEB) == 0x30, "JKDPNADLFEB size mismatch");
static_assert(offsetof(JKDPNADLFEB, OODBJDPKKKF) == 0x28, "JKDPNADLFEB.OODBJDPKKKF offset mismatch");
UNITYSDK_DIAG_POP
