#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJJLJFICILH_CTOR_OFFSET UNITYSDK_OFFSET(0x175009E0)
#define GJJLJFICILH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17500A30)
#define GJJLJFICILH_FLNFFKJGDCK_OFFSET UNITYSDK_OFFSET(0x17500CE0)
#define GJJLJFICILH_EAADDDAKLBC_OFFSET UNITYSDK_OFFSET(0x17500D80)
#define GJJLJFICILH_OINKMAFDLGF_OFFSET UNITYSDK_OFFSET(0x17500C00)
#define GJJLJFICILH_NACGPOHONAI_OFFSET UNITYSDK_OFFSET(0x17500C60)

namespace offsets {
struct GJJLJFICILH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78135u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGJNACIPNKF = 0x10u;
    static constexpr ::std::size_t kField_OGDELONPBBD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175009E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17500A30u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_FLNFFKJGDCK = 0x17500CE0u;
    static constexpr int kSlot_FLNFFKJGDCK = 5;
    static constexpr ::std::uintptr_t kRva_EAADDDAKLBC = 0x17500D80u;
    static constexpr ::std::uintptr_t kRva_OINKMAFDLGF = 0x17500C00u;
    static constexpr ::std::uintptr_t kRva_NACGPOHONAI = 0x17500C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJJLJFICILH_TypeDefinitionIndex = 78135u;
#pragma pack(push, 1)
class GJJLJFICILH : public ::Il2CppObject {
public:
    using u_u_c = ::GJJLJFICILH__u_u_c;
    ::AJJOBOBLIEF* EGJNACIPNKF; // 0x10
    ::Il2CppArray<::RPG::Client::PetMarble::Level::PetMarbleLevelModeType>* OGDELONPBBD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJJOBOBLIEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175009E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJJOBOBLIEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJJOBOBLIEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::PetMarble::Level::PetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17500A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::PetMarble::Level::PetMarbleLevelMode* BPLPBPMEODA(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::PetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::PetMarble::Level::PetMarbleLevelMode* CallVirtual_BPLPBPMEODA(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::Level::PetMarbleLevelMode*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FLNFFKJGDCK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLNFFKJGDCK { static constexpr ::std::uintptr_t rva = 0x17500CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FLNFFKJGDCK"; using Fn = Fn_FLNFFKJGDCK; };
    ::System::Void FLNFFKJGDCK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_FLNFFKJGDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_FLNFFKJGDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FLNFFKJGDCK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EAADDDAKLBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAADDDAKLBC { static constexpr ::std::uintptr_t rva = 0x17500D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAADDDAKLBC"; using Fn = Fn_EAADDDAKLBC; };
    ::System::Void EAADDDAKLBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_EAADDDAKLBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_EAADDDAKLBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINKMAFDLGF = ::System::UInt32 (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_OINKMAFDLGF { static constexpr ::std::uintptr_t rva = 0x17500C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINKMAFDLGF"; using Fn = Fn_OINKMAFDLGF; };
    ::System::UInt32 OINKMAFDLGF(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_OINKMAFDLGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_OINKMAFDLGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NACGPOHONAI = ::System::UInt32 (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_NACGPOHONAI { static constexpr ::std::uintptr_t rva = 0x17500C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACGPOHONAI"; using Fn = Fn_NACGPOHONAI; };
    ::System::UInt32 NACGPOHONAI(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_NACGPOHONAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_NACGPOHONAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJJLJFICILH) == 0x20, "GJJLJFICILH size mismatch");
static_assert(offsetof(GJJLJFICILH, EGJNACIPNKF) == 0x10, "GJJLJFICILH.EGJNACIPNKF offset mismatch");
static_assert(offsetof(GJJLJFICILH, OGDELONPBBD) == 0x18, "GJJLJFICILH.OGDELONPBBD offset mismatch");
UNITYSDK_DIAG_POP
