#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLLAGBNKIJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC47C5D0)
#define KLLAGBNKIJH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC47C380)
#define KLLAGBNKIJH_JAEDGDEMCFM_OFFSET UNITYSDK_OFFSET(0xC47C3D0)

namespace offsets {
struct KLLAGBNKIJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEMPAAFDLAP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47C5D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC47C380u;
    static constexpr ::std::uintptr_t kRva_JAEDGDEMCFM = 0xC47C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLLAGBNKIJH_TypeDefinitionIndex = 64984u;
#pragma pack(push, 1)
class KLLAGBNKIJH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AnniversaryCollectionPanelEnum, ::IMCNFFHOKLK*>* EEMPAAFDLAP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLAGBNKIJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLAGBNKIJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IMCNFFHOKLK* (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC47C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IMCNFFHOKLK* BPLPBPMEODA(::RPG::Client::AnniversaryCollectionPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLAGBNKIJH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMCNFFHOKLK* (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLAGBNKIJH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAEDGDEMCFM = ::IMCNFFHOKLK* (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*);
    struct Hook_JAEDGDEMCFM { static constexpr ::std::uintptr_t rva = 0xC47C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEDGDEMCFM"; using Fn = Fn_JAEDGDEMCFM; };
    ::IMCNFFHOKLK* JAEDGDEMCFM(::RPG::Client::AnniversaryCollectionPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLAGBNKIJH_JAEDGDEMCFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMCNFFHOKLK* (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLAGBNKIJH_JAEDGDEMCFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLLAGBNKIJH) == 0x18, "KLLAGBNKIJH size mismatch");
static_assert(offsetof(KLLAGBNKIJH, EEMPAAFDLAP) == 0x10, "KLLAGBNKIJH.EEMPAAFDLAP offset mismatch");
UNITYSDK_DIAG_POP
