#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFCFALPOGOI_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF7760)
#define NFCFALPOGOI_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCBF7770)
#define NFCFALPOGOI_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xCBF77C0)
#define NFCFALPOGOI_AEOAJANLCMF_OFFSET UNITYSDK_OFFSET(0xCBF7810)
#define NFCFALPOGOI_LFPMEJBHNFD_OFFSET UNITYSDK_OFFSET(0xCBF7820)
#define NFCFALPOGOI_HKMHCHNNGBK_OFFSET UNITYSDK_OFFSET(0xCBF7830)

namespace offsets {
struct NFCFALPOGOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCNCHNNGCGF = 0x10u;
    static constexpr ::std::size_t kField_JFCIBPBJFGC = 0x18u;
    static constexpr ::std::size_t kField_CAMFELEBOCO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF7760u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xCBF7770u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xCBF77C0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_AEOAJANLCMF = 0xCBF7810u;
    static constexpr ::std::uintptr_t kRva_LFPMEJBHNFD = 0xCBF7820u;
    static constexpr ::std::uintptr_t kRva_HKMHCHNNGBK = 0xCBF7830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFCFALPOGOI_TypeDefinitionIndex = 59039u;
#pragma pack(push, 1)
class NFCFALPOGOI : public ::Il2CppObject {
public:
    ::System::String* BCNCHNNGCGF; // 0x10
    ::RPG::GameCore::GameEntity* JFCIBPBJFGC; // 0x18
    ::System::Boolean CAMFELEBOCO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xCBF7770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xCBF77C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEOAJANLCMF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOAJANLCMF { static constexpr ::std::uintptr_t rva = 0xCBF7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOAJANLCMF"; using Fn = Fn_AEOAJANLCMF; };
    ::RPG::GameCore::GameEntity* AEOAJANLCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_AEOAJANLCMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_AEOAJANLCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFPMEJBHNFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LFPMEJBHNFD { static constexpr ::std::uintptr_t rva = 0xCBF7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPMEJBHNFD"; using Fn = Fn_LFPMEJBHNFD; };
    ::System::Boolean LFPMEJBHNFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_LFPMEJBHNFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_LFPMEJBHNFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKMHCHNNGBK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HKMHCHNNGBK { static constexpr ::std::uintptr_t rva = 0xCBF7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKMHCHNNGBK"; using Fn = Fn_HKMHCHNNGBK; };
    ::System::String* HKMHCHNNGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCFALPOGOI_HKMHCHNNGBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCFALPOGOI_HKMHCHNNGBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFCFALPOGOI) == 0x28, "NFCFALPOGOI size mismatch");
static_assert(offsetof(NFCFALPOGOI, BCNCHNNGCGF) == 0x10, "NFCFALPOGOI.BCNCHNNGCGF offset mismatch");
static_assert(offsetof(NFCFALPOGOI, JFCIBPBJFGC) == 0x18, "NFCFALPOGOI.JFCIBPBJFGC offset mismatch");
static_assert(offsetof(NFCFALPOGOI, CAMFELEBOCO) == 0x20, "NFCFALPOGOI.CAMFELEBOCO offset mismatch");
UNITYSDK_DIAG_POP
