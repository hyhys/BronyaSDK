#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKHONCKHND_FKBGKPEBAPI_OFFSET UNITYSDK_OFFSET(0xF58EB30)
#define AHKHONCKHND_KHMFBNOIPCI_OFFSET UNITYSDK_OFFSET(0xF58EF90)
#define AHKHONCKHND_HINEFLMFHHF_OFFSET UNITYSDK_OFFSET(0xF58F040)
#define AHKHONCKHND_MHKOKBGDMME_OFFSET UNITYSDK_OFFSET(0xF58F0D0)
#define AHKHONCKHND_BJBNIOPCMME_OFFSET UNITYSDK_OFFSET(0xF58F170)
#define AHKHONCKHND_AOLLBBOCCCO_OFFSET UNITYSDK_OFFSET(0xF58F1C0)
#define AHKHONCKHND_CMEOJJFIEHA_OFFSET UNITYSDK_OFFSET(0xF58F250)
#define AHKHONCKHND_KBADJJKLMDP_OFFSET UNITYSDK_OFFSET(0xF58F330)
#define AHKHONCKHND_FAIDEEFLMNF_OFFSET UNITYSDK_OFFSET(0xF58F3F0)

namespace offsets {
struct AHKHONCKHND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NNPPJLLEFIA = 0x2A180u;
    static constexpr ::std::uintptr_t kRva_FKBGKPEBAPI = 0xF58EB30u;
    static constexpr ::std::uintptr_t kRva_KHMFBNOIPCI = 0xF58EF90u;
    static constexpr ::std::uintptr_t kRva_HINEFLMFHHF = 0xF58F040u;
    static constexpr ::std::uintptr_t kRva_MHKOKBGDMME = 0xF58F0D0u;
    static constexpr ::std::uintptr_t kRva_BJBNIOPCMME = 0xF58F170u;
    static constexpr ::std::uintptr_t kRva_AOLLBBOCCCO = 0xF58F1C0u;
    static constexpr ::std::uintptr_t kRva_CMEOJJFIEHA = 0xF58F250u;
    static constexpr ::std::uintptr_t kRva_KBADJJKLMDP = 0xF58F330u;
    static constexpr ::std::uintptr_t kRva_FAIDEEFLMNF = 0xF58F3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKHONCKHND_TypeDefinitionIndex = 69478u;
#pragma pack(push, 1)
class AHKHONCKHND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MuseumModule** StaticGet_NNPPJLLEFIA() noexcept {
        return reinterpret_cast<::RPG::Client::MuseumModule**>(::Il2CppClass::GetStaticFieldFromIndex(AHKHONCKHND_TypeDefinitionIndex, 0x2A180u));
    }
    using Fn_FKBGKPEBAPI = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FKBGKPEBAPI { static constexpr ::std::uintptr_t rva = 0xF58EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBGKPEBAPI"; using Fn = Fn_FKBGKPEBAPI; };
    static ::System::Boolean FKBGKPEBAPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_FKBGKPEBAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_FKBGKPEBAPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHMFBNOIPCI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KHMFBNOIPCI { static constexpr ::std::uintptr_t rva = 0xF58EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMFBNOIPCI"; using Fn = Fn_KHMFBNOIPCI; };
    static ::System::Boolean KHMFBNOIPCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_KHMFBNOIPCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_KHMFBNOIPCI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HINEFLMFHHF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HINEFLMFHHF { static constexpr ::std::uintptr_t rva = 0xF58F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINEFLMFHHF"; using Fn = Fn_HINEFLMFHHF; };
    static ::System::Boolean HINEFLMFHHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_HINEFLMFHHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_HINEFLMFHHF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MHKOKBGDMME = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MHKOKBGDMME { static constexpr ::std::uintptr_t rva = 0xF58F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKOKBGDMME"; using Fn = Fn_MHKOKBGDMME; };
    static ::System::Boolean MHKOKBGDMME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_MHKOKBGDMME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_MHKOKBGDMME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BJBNIOPCMME = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_BJBNIOPCMME { static constexpr ::std::uintptr_t rva = 0xF58F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJBNIOPCMME"; using Fn = Fn_BJBNIOPCMME; };
    static ::System::Boolean BJBNIOPCMME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_BJBNIOPCMME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_BJBNIOPCMME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AOLLBBOCCCO = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AOLLBBOCCCO { static constexpr ::std::uintptr_t rva = 0xF58F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLLBBOCCCO"; using Fn = Fn_AOLLBBOCCCO; };
    static ::System::Boolean AOLLBBOCCCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_AOLLBBOCCCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_AOLLBBOCCCO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CMEOJJFIEHA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CMEOJJFIEHA { static constexpr ::std::uintptr_t rva = 0xF58F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEOJJFIEHA"; using Fn = Fn_CMEOJJFIEHA; };
    static ::System::Boolean CMEOJJFIEHA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_CMEOJJFIEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_CMEOJJFIEHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBADJJKLMDP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KBADJJKLMDP { static constexpr ::std::uintptr_t rva = 0xF58F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBADJJKLMDP"; using Fn = Fn_KBADJJKLMDP; };
    static ::System::Boolean KBADJJKLMDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_KBADJJKLMDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_KBADJJKLMDP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FAIDEEFLMNF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_FAIDEEFLMNF { static constexpr ::std::uintptr_t rva = 0xF58F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAIDEEFLMNF"; using Fn = Fn_FAIDEEFLMNF; };
    static ::System::Boolean FAIDEEFLMNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKHONCKHND_FAIDEEFLMNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKHONCKHND_FAIDEEFLMNF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKHONCKHND) == 0x10, "AHKHONCKHND size mismatch");
UNITYSDK_DIAG_POP
