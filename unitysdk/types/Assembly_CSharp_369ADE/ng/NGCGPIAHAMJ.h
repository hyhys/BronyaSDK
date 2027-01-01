#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NGCGPIAHAMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC25560)
#define NGCGPIAHAMJ_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xCC253B0)
#define NGCGPIAHAMJ_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCC25400)
#define NGCGPIAHAMJ_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCC25450)
#define NGCGPIAHAMJ_CNHIDCKLBBF_OFFSET UNITYSDK_OFFSET(0xCC254C0)
#define NGCGPIAHAMJ_COEPHIFKHCM_OFFSET UNITYSDK_OFFSET(0xCC25510)

namespace offsets {
struct NGCGPIAHAMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84771u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC25560u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xCC253B0u;
    static constexpr int kSlot_get_CacheKey = 8;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xCC25400u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xCC25450u;
    static constexpr int kSlot_MLMGEFIOION = 5;
    static constexpr ::std::uintptr_t kRva_CNHIDCKLBBF = 0xCC254C0u;
    static constexpr int kSlot_CNHIDCKLBBF = 6;
    static constexpr ::std::uintptr_t kRva_COEPHIFKHCM = 0xCC25510u;
    static constexpr int kSlot_COEPHIFKHCM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGCGPIAHAMJ_TypeDefinitionIndex = 84771u;
#pragma pack(push, 1)
class NGCGPIAHAMJ : public ::Il2CppObject {
public:
    ::AEOBCFPOIBP* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AEOBCFPOIBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC25560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AEOBCFPOIBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEOBCFPOIBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xCC253B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xCC25400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::MechCraft::MechCraftAttributeType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftAttributeType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftAttributeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xCC25450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CNHIDCKLBBF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CNHIDCKLBBF { static constexpr ::std::uintptr_t rva = 0xCC254C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CNHIDCKLBBF"; using Fn = Fn_CNHIDCKLBBF; };
    ::System::String* CNHIDCKLBBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_CNHIDCKLBBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_CNHIDCKLBBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CNHIDCKLBBF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COEPHIFKHCM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_COEPHIFKHCM { static constexpr ::std::uintptr_t rva = 0xCC25510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "COEPHIFKHCM"; using Fn = Fn_COEPHIFKHCM; };
    ::System::Int32 COEPHIFKHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCGPIAHAMJ_COEPHIFKHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCGPIAHAMJ_COEPHIFKHCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_COEPHIFKHCM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGCGPIAHAMJ) == 0x18, "NGCGPIAHAMJ size mismatch");
static_assert(offsetof(NGCGPIAHAMJ, IBPBJBOKKMF) == 0x10, "NGCGPIAHAMJ.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
