#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define ILIMGHEIAMG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE66B30)
#define ILIMGHEIAMG_ELICDBKLGMO_OFFSET UNITYSDK_OFFSET(0xBE66C70)
#define ILIMGHEIAMG_CAHAHKJENMO_OFFSET UNITYSDK_OFFSET(0xBE66FD0)
#define ILIMGHEIAMG_MMANCKMNJNF_OFFSET UNITYSDK_OFFSET(0xBE66DB0)
#define ILIMGHEIAMG_COMMHFJMKBH_OFFSET UNITYSDK_OFFSET(0xBE670D0)
#define ILIMGHEIAMG_LLDANOMNGEB_OFFSET UNITYSDK_OFFSET(0xBE67280)
#define ILIMGHEIAMG_DBCPPNMEMFG_OFFSET UNITYSDK_OFFSET(0xBE67330)

namespace offsets {
struct ILIMGHEIAMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE66B30u;
    static constexpr ::std::uintptr_t kRva_ELICDBKLGMO = 0xBE66C70u;
    static constexpr ::std::uintptr_t kRva_CAHAHKJENMO = 0xBE66FD0u;
    static constexpr ::std::uintptr_t kRva_MMANCKMNJNF = 0xBE66DB0u;
    static constexpr ::std::uintptr_t kRva_COMMHFJMKBH = 0xBE670D0u;
    static constexpr ::std::uintptr_t kRva_LLDANOMNGEB = 0xBE67280u;
    static constexpr ::std::uintptr_t kRva_DBCPPNMEMFG = 0xBE67330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILIMGHEIAMG_TypeDefinitionIndex = 65346u;
#pragma pack(push, 1)
class ILIMGHEIAMG : public ::Il2CppObject {
public:
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x10
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x18
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKDHAKPAGEG*, ::AJHEFPNNKKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE66B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKDHAKPAGEG* a1, ::AJHEFPNNKKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKDHAKPAGEG*, ::AJHEFPNNKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELICDBKLGMO = ::RPG::AvatarSystem::Avatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_ELICDBKLGMO { static constexpr ::std::uintptr_t rva = 0xBE66C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELICDBKLGMO"; using Fn = Fn_ELICDBKLGMO; };
    ::RPG::AvatarSystem::Avatar* ELICDBKLGMO(::APCGKBOPGJL* a1, ::System::UInt32 a2, ::System::String* a3, ::CJLCPMDGIBO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_ELICDBKLGMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_ELICDBKLGMO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CAHAHKJENMO = ::RPG::AvatarSystem::Avatar* (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*);
    struct Hook_CAHAHKJENMO { static constexpr ::std::uintptr_t rva = 0xBE66FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHAHKJENMO"; using Fn = Fn_CAHAHKJENMO; };
    ::RPG::AvatarSystem::Avatar* CAHAHKJENMO(::HCBHBJEOCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_CAHAHKJENMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_CAHAHKJENMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMANCKMNJNF = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_MMANCKMNJNF { static constexpr ::std::uintptr_t rva = 0xBE66DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMANCKMNJNF"; using Fn = Fn_MMANCKMNJNF; };
    ::System::Void MMANCKMNJNF(::APCGKBOPGJL* a1, ::System::UInt32 a2, ::System::String* a3, ::CJLCPMDGIBO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_MMANCKMNJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, ::System::String*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_MMANCKMNJNF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_COMMHFJMKBH = ::System::Void (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*);
    struct Hook_COMMHFJMKBH { static constexpr ::std::uintptr_t rva = 0xBE670D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMMHFJMKBH"; using Fn = Fn_COMMHFJMKBH; };
    ::System::Void COMMHFJMKBH(::HCBHBJEOCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_COMMHFJMKBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_COMMHFJMKBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDANOMNGEB = ::AHHNGJGLOKA (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLDANOMNGEB { static constexpr ::std::uintptr_t rva = 0xBE67280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDANOMNGEB"; using Fn = Fn_LLDANOMNGEB; };
    ::AHHNGJGLOKA LLDANOMNGEB(::APCGKBOPGJL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_LLDANOMNGEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_LLDANOMNGEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBCPPNMEMFG = ::AHHNGJGLOKA (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*);
    struct Hook_DBCPPNMEMFG { static constexpr ::std::uintptr_t rva = 0xBE67330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCPPNMEMFG"; using Fn = Fn_DBCPPNMEMFG; };
    ::AHHNGJGLOKA DBCPPNMEMFG(::HCBHBJEOCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILIMGHEIAMG_DBCPPNMEMFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, ::HCBHBJEOCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILIMGHEIAMG_DBCPPNMEMFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILIMGHEIAMG) == 0x28, "ILIMGHEIAMG size mismatch");
static_assert(offsetof(ILIMGHEIAMG, LIOJKFIGGIJ) == 0x10, "ILIMGHEIAMG.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(ILIMGHEIAMG, EEFMDEHLLFI) == 0x18, "ILIMGHEIAMG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ILIMGHEIAMG, MOHKEEEHFOB) == 0x20, "ILIMGHEIAMG.MOHKEEEHFOB offset mismatch");
UNITYSDK_DIAG_POP
