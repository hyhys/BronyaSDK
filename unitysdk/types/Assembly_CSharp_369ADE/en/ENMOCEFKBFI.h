#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENMOCEFKBFI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8D160)
#define ENMOCEFKBFI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x16F8CE70)
#define ENMOCEFKBFI_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0x16F8CEC0)
#define ENMOCEFKBFI_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0x16F8CF00)
#define ENMOCEFKBFI_NKFKBIGPJDB_OFFSET UNITYSDK_OFFSET(0x16F8CFA0)
#define ENMOCEFKBFI_AJHFNLGLAFE_OFFSET UNITYSDK_OFFSET(0x16F8D050)
#define ENMOCEFKBFI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16F8D090)

namespace offsets {
struct ENMOCEFKBFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66498u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x10u;
    static constexpr ::std::size_t kField_HDPLEHFEOFC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8D160u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x16F8CE70u;
    static constexpr ::std::uintptr_t kRva_JCKDNNGALEO = 0x16F8CEC0u;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG = 0x16F8CF00u;
    static constexpr ::std::uintptr_t kRva_NKFKBIGPJDB = 0x16F8CFA0u;
    static constexpr ::std::uintptr_t kRva_AJHFNLGLAFE = 0x16F8D050u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16F8D090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENMOCEFKBFI_TypeDefinitionIndex = 66498u;
#pragma pack(push, 1)
class ENMOCEFKBFI : public ::Il2CppObject {
public:
    ::Il2CppObject* FEICCPBBIHG; // 0x10
    ::System::Boolean HDPLEHFEOFC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x16F8CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKDNNGALEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKDNNGALEO { static constexpr ::std::uintptr_t rva = 0x16F8CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCKDNNGALEO"; using Fn = Fn_JCKDNNGALEO; };
    ::System::Boolean JCKDNNGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_JCKDNNGALEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_JCKDNNGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMDNIPJHAG = ::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction*, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG { static constexpr ::std::uintptr_t rva = 0x16F8CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG; };
    ::System::Void BEMDNIPJHAG(::RPG::GameCore::BaseExpeditionBattleAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_BEMDNIPJHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_BEMDNIPJHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKFKBIGPJDB = ::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*);
    struct Hook_NKFKBIGPJDB { static constexpr ::std::uintptr_t rva = 0x16F8CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFKBIGPJDB"; using Fn = Fn_NKFKBIGPJDB; };
    ::System::Boolean NKFKBIGPJDB(::RPG::GameCore::BaseExpeditionBattleAction** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_NKFKBIGPJDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_NKFKBIGPJDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJHFNLGLAFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJHFNLGLAFE { static constexpr ::std::uintptr_t rva = 0x16F8D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHFNLGLAFE"; using Fn = Fn_AJHFNLGLAFE; };
    ::System::Void AJHFNLGLAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_AJHFNLGLAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_AJHFNLGLAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16F8D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENMOCEFKBFI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENMOCEFKBFI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENMOCEFKBFI) == 0x20, "ENMOCEFKBFI size mismatch");
static_assert(offsetof(ENMOCEFKBFI, FEICCPBBIHG) == 0x10, "ENMOCEFKBFI.FEICCPBBIHG offset mismatch");
static_assert(offsetof(ENMOCEFKBFI, HDPLEHFEOFC) == 0x18, "ENMOCEFKBFI.HDPLEHFEOFC offset mismatch");
UNITYSDK_DIAG_POP
