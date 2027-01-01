#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJGJFGFLCLJ_FOJIKMCMHBD_OFFSET UNITYSDK_OFFSET(0xBE02940)
#define IJGJFGFLCLJ_OJAFAPEJJII_OFFSET UNITYSDK_OFFSET(0xBE032A0)
#define IJGJFGFLCLJ_IFAICPNPODH_OFFSET UNITYSDK_OFFSET(0xBE03910)
#define IJGJFGFLCLJ_IEIHINOKPHI_OFFSET UNITYSDK_OFFSET(0xBE03ED0)
#define IJGJFGFLCLJ_EJOOFHGFDLO_OFFSET UNITYSDK_OFFSET(0xBE04430)
#define IJGJFGFLCLJ_AFOPHADPEDA_OFFSET UNITYSDK_OFFSET(0xBE031A0)
#define IJGJFGFLCLJ_MPDOBFAAJNL_OFFSET UNITYSDK_OFFSET(0xBE02EC0)

namespace offsets {
struct IJGJFGFLCLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66618u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FOJIKMCMHBD = 0xBE02940u;
    static constexpr ::std::uintptr_t kRva_OJAFAPEJJII = 0xBE032A0u;
    static constexpr ::std::uintptr_t kRva_IFAICPNPODH = 0xBE03910u;
    static constexpr ::std::uintptr_t kRva_IEIHINOKPHI = 0xBE03ED0u;
    static constexpr ::std::uintptr_t kRva_EJOOFHGFDLO = 0xBE04430u;
    static constexpr ::std::uintptr_t kRva_AFOPHADPEDA = 0xBE031A0u;
    static constexpr ::std::uintptr_t kRva_MPDOBFAAJNL = 0xBE02EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJGJFGFLCLJ_TypeDefinitionIndex = 66618u;
#pragma pack(push, 1)
class IJGJFGFLCLJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FOJIKMCMHBD = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FOJIKMCMHBD { static constexpr ::std::uintptr_t rva = 0xBE02940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJIKMCMHBD"; using Fn = Fn_FOJIKMCMHBD; };
    static ::Il2CppList<::System::UInt32>* FOJIKMCMHBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_FOJIKMCMHBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_FOJIKMCMHBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJAFAPEJJII = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJAFAPEJJII { static constexpr ::std::uintptr_t rva = 0xBE032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAFAPEJJII"; using Fn = Fn_OJAFAPEJJII; };
    static ::System::UInt32 OJAFAPEJJII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_OJAFAPEJJII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_OJAFAPEJJII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFAICPNPODH = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_IFAICPNPODH { static constexpr ::std::uintptr_t rva = 0xBE03910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFAICPNPODH"; using Fn = Fn_IFAICPNPODH; };
    static ::Il2CppList<::System::UInt32>* IFAICPNPODH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_IFAICPNPODH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_IFAICPNPODH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IEIHINOKPHI = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IEIHINOKPHI { static constexpr ::std::uintptr_t rva = 0xBE03ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEIHINOKPHI"; using Fn = Fn_IEIHINOKPHI; };
    static ::System::Boolean IEIHINOKPHI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_IEIHINOKPHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_IEIHINOKPHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJOOFHGFDLO = ::System::Boolean (*)(::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*);
    struct Hook_EJOOFHGFDLO { static constexpr ::std::uintptr_t rva = 0xBE04430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJOOFHGFDLO"; using Fn = Fn_EJOOFHGFDLO; };
    static ::System::Boolean EJOOFHGFDLO(::RPG::GameCore::GameplayGuideDataConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_EJOOFHGFDLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_EJOOFHGFDLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AFOPHADPEDA = ::System::UInt32 (*)(::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*);
    struct Hook_AFOPHADPEDA { static constexpr ::std::uintptr_t rva = 0xBE031A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOPHADPEDA"; using Fn = Fn_AFOPHADPEDA; };
    static ::System::UInt32 AFOPHADPEDA(::RPG::GameCore::GameplayGuideDataConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_AFOPHADPEDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameplayGuideDataConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_AFOPHADPEDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPDOBFAAJNL = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_MPDOBFAAJNL { static constexpr ::std::uintptr_t rva = 0xBE02EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDOBFAAJNL"; using Fn = Fn_MPDOBFAAJNL; };
    static ::Il2CppObject* MPDOBFAAJNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGJFGFLCLJ_MPDOBFAAJNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGJFGFLCLJ_MPDOBFAAJNL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJGJFGFLCLJ) == 0x10, "IJGJFGFLCLJ size mismatch");
UNITYSDK_DIAG_POP
