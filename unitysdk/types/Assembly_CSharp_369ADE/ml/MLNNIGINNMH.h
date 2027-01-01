#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MLNNIGINNMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA08F30)
#define MLNNIGINNMH_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xCA08D40)
#define MLNNIGINNMH_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCA08D90)
#define MLNNIGINNMH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCA08DE0)
#define MLNNIGINNMH_HPDOCELINMF_OFFSET UNITYSDK_OFFSET(0xCA08E50)
#define MLNNIGINNMH_COEPHIFKHCM_OFFSET UNITYSDK_OFFSET(0xCA08EE0)

namespace offsets {
struct MLNNIGINNMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA08F30u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xCA08D40u;
    static constexpr int kSlot_get_CacheKey = 8;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xCA08D90u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xCA08DE0u;
    static constexpr int kSlot_MLMGEFIOION = 5;
    static constexpr ::std::uintptr_t kRva_HPDOCELINMF = 0xCA08E50u;
    static constexpr int kSlot_HPDOCELINMF = 6;
    static constexpr ::std::uintptr_t kRva_COEPHIFKHCM = 0xCA08EE0u;
    static constexpr int kSlot_COEPHIFKHCM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLNNIGINNMH_TypeDefinitionIndex = 84842u;
#pragma pack(push, 1)
class MLNNIGINNMH : public ::Il2CppObject {
public:
    ::ABNJPNLFKLN* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABNJPNLFKLN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA08F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABNJPNLFKLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABNJPNLFKLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xCA08D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xCA08D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::MechCraft::MechCraftChipTraitType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftChipTraitType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftChipTraitType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xCA08DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HPDOCELINMF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HPDOCELINMF { static constexpr ::std::uintptr_t rva = 0xCA08E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HPDOCELINMF"; using Fn = Fn_HPDOCELINMF; };
    ::System::String* HPDOCELINMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_HPDOCELINMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_HPDOCELINMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HPDOCELINMF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COEPHIFKHCM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_COEPHIFKHCM { static constexpr ::std::uintptr_t rva = 0xCA08EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "COEPHIFKHCM"; using Fn = Fn_COEPHIFKHCM; };
    ::System::Int32 COEPHIFKHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIGINNMH_COEPHIFKHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIGINNMH_COEPHIFKHCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_COEPHIFKHCM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLNNIGINNMH) == 0x18, "MLNNIGINNMH size mismatch");
static_assert(offsetof(MLNNIGINNMH, IBPBJBOKKMF) == 0x10, "MLNNIGINNMH.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
