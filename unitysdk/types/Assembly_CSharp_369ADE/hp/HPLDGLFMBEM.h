#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HPLDGLFMBEM_CTOR_OFFSET UNITYSDK_OFFSET(0x178B7A80)
#define HPLDGLFMBEM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x178B7850)
#define HPLDGLFMBEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178B78B0)
#define HPLDGLFMBEM_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0x178B7900)
#define HPLDGLFMBEM_PDOBCFNDCNF_OFFSET UNITYSDK_OFFSET(0x178B7A10)
#define HPLDGLFMBEM_NLDCFEENOGJ_OFFSET UNITYSDK_OFFSET(0x178B79B0)
#define HPLDGLFMBEM_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x178B7A60)
#define HPLDGLFMBEM_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x178B7A70)

namespace offsets {
struct HPLDGLFMBEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B7A80u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x178B7850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178B78B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0x178B7900u;
    static constexpr ::std::uintptr_t kRva_PDOBCFNDCNF = 0x178B7A10u;
    static constexpr ::std::uintptr_t kRva_NLDCFEENOGJ = 0x178B79B0u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0x178B7A60u;
    static constexpr ::std::uintptr_t kRva_set_Controller = 0x178B7A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLDGLFMBEM_TypeDefinitionIndex = 69794u;
#pragma pack(push, 1)
class HPLDGLFMBEM : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::GraphicSpineMultiTrackController* m_Controller_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x178B7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::Client::GraphicSpineMultiTrackController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178B78B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0x178B7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDOBCFNDCNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDOBCFNDCNF { static constexpr ::std::uintptr_t rva = 0x178B7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOBCFNDCNF"; using Fn = Fn_PDOBCFNDCNF; };
    ::System::Void PDOBCFNDCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_PDOBCFNDCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_PDOBCFNDCNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDCFEENOGJ = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLDCFEENOGJ { static constexpr ::std::uintptr_t rva = 0x178B79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDCFEENOGJ"; using Fn = Fn_NLDCFEENOGJ; };
    ::System::Boolean NLDCFEENOGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_NLDCFEENOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_NLDCFEENOGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Controller = ::RPG::Client::GraphicSpineMultiTrackController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0x178B7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::RPG::Client::GraphicSpineMultiTrackController* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GraphicSpineMultiTrackController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Controller = ::System::Void (*)(void*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*);
    struct Hook_set_Controller { static constexpr ::std::uintptr_t rva = 0x178B7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Controller"; using Fn = Fn_set_Controller; };
    ::System::Void set_Controller(::RPG::Client::GraphicSpineMultiTrackController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLDGLFMBEM_SET_CONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLDGLFMBEM_SET_CONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLDGLFMBEM) == 0x20, "HPLDGLFMBEM size mismatch");
static_assert(offsetof(HPLDGLFMBEM, m_Controller_k_u_BackingField) == 0x18, "HPLDGLFMBEM.m_Controller_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
