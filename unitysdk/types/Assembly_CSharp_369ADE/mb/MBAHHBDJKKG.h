#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBAHHBDJKKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC87D650)
#define MBAHHBDJKKG_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC87BCA0)
#define MBAHHBDJKKG_ENJBOPDFOGK_OFFSET UNITYSDK_OFFSET(0xC87BD90)
#define MBAHHBDJKKG_EDGPEMKPINB_OFFSET UNITYSDK_OFFSET(0xC87BDA0)
#define MBAHHBDJKKG_AGKJHPIKIED_OFFSET UNITYSDK_OFFSET(0xC87BDB0)
#define MBAHHBDJKKG_GNOMNKFIJMC_OFFSET UNITYSDK_OFFSET(0xC87BED0)
#define MBAHHBDJKKG_JKIIEKLBAOM_OFFSET UNITYSDK_OFFSET(0xC87BEE0)
#define MBAHHBDJKKG_CGAEMMLOANP_OFFSET UNITYSDK_OFFSET(0xC87C0E0)
#define MBAHHBDJKKG_EAPAELCJODF_OFFSET UNITYSDK_OFFSET(0xC87C3A0)
#define MBAHHBDJKKG_OMJLNCKGJOK_OFFSET UNITYSDK_OFFSET(0xC87C7E0)
#define MBAHHBDJKKG_PGBFIGJLGCO_OFFSET UNITYSDK_OFFSET(0xC87CAE0)
#define MBAHHBDJKKG_HOOFLJNALCA_OFFSET UNITYSDK_OFFSET(0xC87CE10)
#define MBAHHBDJKKG_JAKLNEGOBOC_OFFSET UNITYSDK_OFFSET(0xC87C730)
#define MBAHHBDJKKG_NLNMIFGHMPK_OFFSET UNITYSDK_OFFSET(0xC87D3C0)

namespace offsets {
struct MBAHHBDJKKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87D650u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC87BCA0u;
    static constexpr int kSlot_JKEONEEPIHH = 4;
    static constexpr ::std::uintptr_t kRva_ENJBOPDFOGK = 0xC87BD90u;
    static constexpr int kSlot_ENJBOPDFOGK = 5;
    static constexpr ::std::uintptr_t kRva_EDGPEMKPINB = 0xC87BDA0u;
    static constexpr int kSlot_EDGPEMKPINB = 6;
    static constexpr ::std::uintptr_t kRva_AGKJHPIKIED = 0xC87BDB0u;
    static constexpr int kSlot_AGKJHPIKIED = 7;
    static constexpr ::std::uintptr_t kRva_GNOMNKFIJMC = 0xC87BED0u;
    static constexpr int kSlot_GNOMNKFIJMC = 8;
    static constexpr ::std::uintptr_t kRva_JKIIEKLBAOM = 0xC87BEE0u;
    static constexpr int kSlot_JKIIEKLBAOM = 9;
    static constexpr ::std::uintptr_t kRva_CGAEMMLOANP = 0xC87C0E0u;
    static constexpr int kSlot_CGAEMMLOANP = 10;
    static constexpr ::std::uintptr_t kRva_EAPAELCJODF = 0xC87C3A0u;
    static constexpr int kSlot_EAPAELCJODF = 11;
    static constexpr ::std::uintptr_t kRva_OMJLNCKGJOK = 0xC87C7E0u;
    static constexpr int kSlot_OMJLNCKGJOK = 12;
    static constexpr ::std::uintptr_t kRva_PGBFIGJLGCO = 0xC87CAE0u;
    static constexpr ::std::uintptr_t kRva_HOOFLJNALCA = 0xC87CE10u;
    static constexpr ::std::uintptr_t kRva_JAKLNEGOBOC = 0xC87C730u;
    static constexpr ::std::uintptr_t kRva_NLNMIFGHMPK = 0xC87D3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBAHHBDJKKG_TypeDefinitionIndex = 62117u;
#pragma pack(push, 1)
class MBAHHBDJKKG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC87BCA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JKEONEEPIHH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ENJBOPDFOGK = ::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*);
    struct Hook_ENJBOPDFOGK { static constexpr ::std::uintptr_t rva = 0xC87BD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ENJBOPDFOGK"; using Fn = Fn_ENJBOPDFOGK; };
    ::RPG::GameCore::StageType ENJBOPDFOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_ENJBOPDFOGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_ENJBOPDFOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::StageType CallVirtual_ENJBOPDFOGK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::StageType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EDGPEMKPINB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EDGPEMKPINB { static constexpr ::std::uintptr_t rva = 0xC87BDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EDGPEMKPINB"; using Fn = Fn_EDGPEMKPINB; };
    ::System::String* EDGPEMKPINB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_EDGPEMKPINB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_EDGPEMKPINB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EDGPEMKPINB() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AGKJHPIKIED = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGKJHPIKIED { static constexpr ::std::uintptr_t rva = 0xC87BDB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AGKJHPIKIED"; using Fn = Fn_AGKJHPIKIED; };
    ::System::String* AGKJHPIKIED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_AGKJHPIKIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_AGKJHPIKIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGKJHPIKIED() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNOMNKFIJMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNOMNKFIJMC { static constexpr ::std::uintptr_t rva = 0xC87BED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNOMNKFIJMC"; using Fn = Fn_GNOMNKFIJMC; };
    ::System::Boolean GNOMNKFIJMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_GNOMNKFIJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_GNOMNKFIJMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNOMNKFIJMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JKIIEKLBAOM = ::System::Void (*)(void*, ::Il2CppList<::OBPDPGDFKGA>*, const ::MethodInfo*);
    struct Hook_JKIIEKLBAOM { static constexpr ::std::uintptr_t rva = 0xC87BEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JKIIEKLBAOM"; using Fn = Fn_JKIIEKLBAOM; };
    ::System::Void JKIIEKLBAOM(::Il2CppList<::OBPDPGDFKGA>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_JKIIEKLBAOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OBPDPGDFKGA>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_JKIIEKLBAOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKIIEKLBAOM(::Il2CppList<::OBPDPGDFKGA>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CGAEMMLOANP = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_CGAEMMLOANP { static constexpr ::std::uintptr_t rva = 0xC87C0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CGAEMMLOANP"; using Fn = Fn_CGAEMMLOANP; };
    ::System::Void CGAEMMLOANP(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_CGAEMMLOANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_CGAEMMLOANP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CGAEMMLOANP(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_EAPAELCJODF = ::System::Void (*)(void*, ::Il2CppList<::BMAIAAKIGGD>*, const ::MethodInfo*);
    struct Hook_EAPAELCJODF { static constexpr ::std::uintptr_t rva = 0xC87C3A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAPAELCJODF"; using Fn = Fn_EAPAELCJODF; };
    ::System::Void EAPAELCJODF(::Il2CppList<::BMAIAAKIGGD>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_EAPAELCJODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BMAIAAKIGGD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_EAPAELCJODF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EAPAELCJODF(::Il2CppList<::BMAIAAKIGGD>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OMJLNCKGJOK = ::System::Void (*)(void*, ::Il2CppList<::LDKPLFCLHFF>*, const ::MethodInfo*);
    struct Hook_OMJLNCKGJOK { static constexpr ::std::uintptr_t rva = 0xC87C7E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OMJLNCKGJOK"; using Fn = Fn_OMJLNCKGJOK; };
    ::System::Void OMJLNCKGJOK(::Il2CppList<::LDKPLFCLHFF>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_OMJLNCKGJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LDKPLFCLHFF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_OMJLNCKGJOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OMJLNCKGJOK(::Il2CppList<::LDKPLFCLHFF>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_PGBFIGJLGCO = ::System::Void (*)(void*, ::MDJBBILMHLC*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PGBFIGJLGCO { static constexpr ::std::uintptr_t rva = 0xC87CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBFIGJLGCO"; using Fn = Fn_PGBFIGJLGCO; };
    ::System::Void PGBFIGJLGCO(::MDJBBILMHLC* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_PGBFIGJLGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJBBILMHLC*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_PGBFIGJLGCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOOFLJNALCA = ::System::Void (*)(void*, ::MDJBBILMHLC*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_HOOFLJNALCA { static constexpr ::std::uintptr_t rva = 0xC87CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOFLJNALCA"; using Fn = Fn_HOOFLJNALCA; };
    ::System::Void HOOFLJNALCA(::MDJBBILMHLC* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_HOOFLJNALCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJBBILMHLC*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_HOOFLJNALCA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAKLNEGOBOC = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JAKLNEGOBOC { static constexpr ::std::uintptr_t rva = 0xC87C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKLNEGOBOC"; using Fn = Fn_JAKLNEGOBOC; };
    ::System::Boolean JAKLNEGOBOC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_JAKLNEGOBOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_JAKLNEGOBOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLNMIFGHMPK = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_NLNMIFGHMPK { static constexpr ::std::uintptr_t rva = 0xC87D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLNMIFGHMPK"; using Fn = Fn_NLNMIFGHMPK; };
    ::System::Boolean NLNMIFGHMPK(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAHHBDJKKG_NLNMIFGHMPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAHHBDJKKG_NLNMIFGHMPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBAHHBDJKKG) == 0x10, "MBAHHBDJKKG size mismatch");
UNITYSDK_DIAG_POP
