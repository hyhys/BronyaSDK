#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBMBHCFHHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC28D390)
#define KBMBHCFHHBI_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xC28CFE0)
#define KBMBHCFHHBI_BMDDBINFHBM_OFFSET UNITYSDK_OFFSET(0xC28D110)
#define KBMBHCFHHBI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC28D1E0)
#define KBMBHCFHHBI_PLKGPPKFHBB_OFFSET UNITYSDK_OFFSET(0xC28D270)

namespace offsets {
struct KBMBHCFHHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDBDEKAJPFB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC28D390u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xC28CFE0u;
    static constexpr ::std::uintptr_t kRva_BMDDBINFHBM = 0xC28D110u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC28D1E0u;
    static constexpr ::std::uintptr_t kRva_PLKGPPKFHBB = 0xC28D270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBMBHCFHHBI_TypeDefinitionIndex = 66149u;
#pragma pack(push, 1)
class KBMBHCFHHBI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::IChooseDeliveryEntry*>* JDBDEKAJPFB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC28D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBHCFHHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBHCFHHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::Client::IChooseDeliveryEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xC28CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::Client::IChooseDeliveryEntry* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBHCFHHBI_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChooseDeliveryEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBHCFHHBI_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMDDBINFHBM = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::IChooseDeliveryEntry**, const ::MethodInfo*);
    struct Hook_BMDDBINFHBM { static constexpr ::std::uintptr_t rva = 0xC28D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDDBINFHBM"; using Fn = Fn_BMDDBINFHBM; };
    ::System::Boolean BMDDBINFHBM(::System::UInt32 a1, ::RPG::Client::IChooseDeliveryEntry** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBHCFHHBI_BMDDBINFHBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::IChooseDeliveryEntry**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBHCFHHBI_BMDDBINFHBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC28D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBHCFHHBI_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBHCFHHBI_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLKGPPKFHBB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PLKGPPKFHBB { static constexpr ::std::uintptr_t rva = 0xC28D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKGPPKFHBB"; using Fn = Fn_PLKGPPKFHBB; };
    ::Il2CppObject* PLKGPPKFHBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBMBHCFHHBI_PLKGPPKFHBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBMBHCFHHBI_PLKGPPKFHBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBMBHCFHHBI) == 0x18, "KBMBHCFHHBI size mismatch");
static_assert(offsetof(KBMBHCFHHBI, JDBDEKAJPFB) == 0x10, "KBMBHCFHHBI.JDBDEKAJPFB offset mismatch");
UNITYSDK_DIAG_POP
