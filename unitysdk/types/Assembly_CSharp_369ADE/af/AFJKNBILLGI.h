#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFJKNBILLGI_CCTOR_OFFSET UNITYSDK_OFFSET(0xDAAA9F0)
#define AFJKNBILLGI_CJDLJMKBNON_OFFSET UNITYSDK_OFFSET(0xDAAA070)
#define AFJKNBILLGI_OBADCLNHMJL_OFFSET UNITYSDK_OFFSET(0xDAAA0A0)
#define AFJKNBILLGI_GABHJEMADGN_OFFSET UNITYSDK_OFFSET(0xDAAA0D0)
#define AFJKNBILLGI_CJMELLLIEDE_OFFSET UNITYSDK_OFFSET(0xDAAA700)
#define AFJKNBILLGI_KNPMDHNGNKP_OFFSET UNITYSDK_OFFSET(0xDAAA890)
#define AFJKNBILLGI_CLOPDENLHGD_OFFSET UNITYSDK_OFFSET(0xDAAA950)
#define AFJKNBILLGI_EKCBJICMGGC_OFFSET UNITYSDK_OFFSET(0xDAAA990)
#define AFJKNBILLGI_EDJIMEKCDEM_OFFSET UNITYSDK_OFFSET(0xDAAA760)

namespace offsets {
struct AFJKNBILLGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ICPKEOFMIAO = 0x1AF00u;
    static constexpr ::std::uint32_t kStatic_NNDOBIMOFEO = 0x1AF08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDAAA9F0u;
    static constexpr ::std::uintptr_t kRva_CJDLJMKBNON = 0xDAAA070u;
    static constexpr ::std::uintptr_t kRva_OBADCLNHMJL = 0xDAAA0A0u;
    static constexpr ::std::uintptr_t kRva_GABHJEMADGN = 0xDAAA0D0u;
    static constexpr ::std::uintptr_t kRva_CJMELLLIEDE = 0xDAAA700u;
    static constexpr ::std::uintptr_t kRva_KNPMDHNGNKP = 0xDAAA890u;
    static constexpr ::std::uintptr_t kRva_CLOPDENLHGD = 0xDAAA950u;
    static constexpr ::std::uintptr_t kRva_EKCBJICMGGC = 0xDAAA990u;
    static constexpr ::std::uintptr_t kRva_EDJIMEKCDEM = 0xDAAA760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFJKNBILLGI_TypeDefinitionIndex = 58541u;
#pragma pack(push, 1)
class AFJKNBILLGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::UInt32>** StaticGet_ICPKEOFMIAO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AFJKNBILLGI_TypeDefinitionIndex, 0x1AF00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::UInt32>** StaticGet_NNDOBIMOFEO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AFJKNBILLGI_TypeDefinitionIndex, 0x1AF08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDAAA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CJDLJMKBNON = ::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_CJDLJMKBNON { static constexpr ::std::uintptr_t rva = 0xDAAA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDLJMKBNON"; using Fn = Fn_CJDLJMKBNON; };
    static ::Il2CppDictionary<::System::String*, ::System::UInt32>* CJDLJMKBNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_CJDLJMKBNON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_CJDLJMKBNON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OBADCLNHMJL = ::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_OBADCLNHMJL { static constexpr ::std::uintptr_t rva = 0xDAAA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBADCLNHMJL"; using Fn = Fn_OBADCLNHMJL; };
    static ::Il2CppDictionary<::System::String*, ::System::UInt32>* OBADCLNHMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_OBADCLNHMJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_OBADCLNHMJL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GABHJEMADGN = ::System::Void (*)(::RPG::GameCore::EReplayTag, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GABHJEMADGN { static constexpr ::std::uintptr_t rva = 0xDAAA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GABHJEMADGN"; using Fn = Fn_GABHJEMADGN; };
    static ::System::Void GABHJEMADGN(::RPG::GameCore::EReplayTag a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_GABHJEMADGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EReplayTag, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_GABHJEMADGN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJMELLLIEDE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CJMELLLIEDE { static constexpr ::std::uintptr_t rva = 0xDAAA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMELLLIEDE"; using Fn = Fn_CJMELLLIEDE; };
    static ::System::Void CJMELLLIEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_CJMELLLIEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_CJMELLLIEDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KNPMDHNGNKP = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KNPMDHNGNKP { static constexpr ::std::uintptr_t rva = 0xDAAA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPMDHNGNKP"; using Fn = Fn_KNPMDHNGNKP; };
    static ::System::Void KNPMDHNGNKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_KNPMDHNGNKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_KNPMDHNGNKP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLOPDENLHGD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CLOPDENLHGD { static constexpr ::std::uintptr_t rva = 0xDAAA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOPDENLHGD"; using Fn = Fn_CLOPDENLHGD; };
    static ::System::Void CLOPDENLHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_CLOPDENLHGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_CLOPDENLHGD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EKCBJICMGGC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EKCBJICMGGC { static constexpr ::std::uintptr_t rva = 0xDAAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCBJICMGGC"; using Fn = Fn_EKCBJICMGGC; };
    static ::System::Void EKCBJICMGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_EKCBJICMGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_EKCBJICMGGC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EDJIMEKCDEM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EDJIMEKCDEM { static constexpr ::std::uintptr_t rva = 0xDAAA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJIMEKCDEM"; using Fn = Fn_EDJIMEKCDEM; };
    static ::System::Void EDJIMEKCDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKNBILLGI_EDJIMEKCDEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKNBILLGI_EDJIMEKCDEM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFJKNBILLGI) == 0x10, "AFJKNBILLGI size mismatch");
UNITYSDK_DIAG_POP
