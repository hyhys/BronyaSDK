#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CIEKNKNAHMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C8E60)
#define CIEKNKNAHMB_COJFGONDIEC_OFFSET UNITYSDK_OFFSET(0xE2C8D20)
#define CIEKNKNAHMB_MFBJCBJEAIA_OFFSET UNITYSDK_OFFSET(0xE2C8DB0)
#define CIEKNKNAHMB_PCONDAPOAFH_OFFSET UNITYSDK_OFFSET(0xE2C8E40)
#define CIEKNKNAHMB_KIFEPLMNFEO_OFFSET UNITYSDK_OFFSET(0xE2C8F10)
#define CIEKNKNAHMB_KGNAPBIDHNB_OFFSET UNITYSDK_OFFSET(0xE2C9090)
#define CIEKNKNAHMB_MMINFKADLDA_OFFSET UNITYSDK_OFFSET(0xE2C9130)
#define CIEKNKNAHMB_PEMIELDHCBG_OFFSET UNITYSDK_OFFSET(0xE2C9350)
#define CIEKNKNAHMB_LLAMDPBFNHA_OFFSET UNITYSDK_OFFSET(0xE2C94F0)
#define CIEKNKNAHMB_MONEPKMOLFP_OFFSET UNITYSDK_OFFSET(0xE2C9690)

namespace offsets {
struct CIEKNKNAHMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFEKNJKGNBB = 0x10u;
    static constexpr ::std::size_t kField_KPPFOJEINKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C8E60u;
    static constexpr ::std::uintptr_t kRva_COJFGONDIEC = 0xE2C8D20u;
    static constexpr ::std::uintptr_t kRva_MFBJCBJEAIA = 0xE2C8DB0u;
    static constexpr ::std::uintptr_t kRva_PCONDAPOAFH = 0xE2C8E40u;
    static constexpr ::std::uintptr_t kRva_KIFEPLMNFEO = 0xE2C8F10u;
    static constexpr ::std::uintptr_t kRva_KGNAPBIDHNB = 0xE2C9090u;
    static constexpr ::std::uintptr_t kRva_MMINFKADLDA = 0xE2C9130u;
    static constexpr ::std::uintptr_t kRva_PEMIELDHCBG = 0xE2C9350u;
    static constexpr ::std::uintptr_t kRva_LLAMDPBFNHA = 0xE2C94F0u;
    static constexpr ::std::uintptr_t kRva_MONEPKMOLFP = 0xE2C9690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIEKNKNAHMB_TypeDefinitionIndex = 82556u;
#pragma pack(push, 1)
class CIEKNKNAHMB : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* EFEKNJKGNBB; // 0x10
    ::MJCJNOKLLHC* KPPFOJEINKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCJNOKLLHC*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCJNOKLLHC* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COJFGONDIEC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_COJFGONDIEC { static constexpr ::std::uintptr_t rva = 0xE2C8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJFGONDIEC"; using Fn = Fn_COJFGONDIEC; };
    ::System::Int32 COJFGONDIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_COJFGONDIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_COJFGONDIEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFBJCBJEAIA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MFBJCBJEAIA { static constexpr ::std::uintptr_t rva = 0xE2C8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBJCBJEAIA"; using Fn = Fn_MFBJCBJEAIA; };
    ::System::Int32 MFBJCBJEAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_MFBJCBJEAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_MFBJCBJEAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCONDAPOAFH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PCONDAPOAFH { static constexpr ::std::uintptr_t rva = 0xE2C8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCONDAPOAFH"; using Fn = Fn_PCONDAPOAFH; };
    ::System::Single PCONDAPOAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_PCONDAPOAFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_PCONDAPOAFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIFEPLMNFEO = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KIFEPLMNFEO { static constexpr ::std::uintptr_t rva = 0xE2C8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFEPLMNFEO"; using Fn = Fn_KIFEPLMNFEO; };
    ::System::Boolean KIFEPLMNFEO(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_KIFEPLMNFEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_KIFEPLMNFEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGNAPBIDHNB = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KGNAPBIDHNB { static constexpr ::std::uintptr_t rva = 0xE2C9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNAPBIDHNB"; using Fn = Fn_KGNAPBIDHNB; };
    ::System::Int32 KGNAPBIDHNB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_KGNAPBIDHNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_KGNAPBIDHNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMINFKADLDA = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMINFKADLDA { static constexpr ::std::uintptr_t rva = 0xE2C9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMINFKADLDA"; using Fn = Fn_MMINFKADLDA; };
    ::System::Int32 MMINFKADLDA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_MMINFKADLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_MMINFKADLDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEMIELDHCBG = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PEMIELDHCBG { static constexpr ::std::uintptr_t rva = 0xE2C9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMIELDHCBG"; using Fn = Fn_PEMIELDHCBG; };
    ::System::Boolean PEMIELDHCBG(::System::Single a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_PEMIELDHCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_PEMIELDHCBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLAMDPBFNHA = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLAMDPBFNHA { static constexpr ::std::uintptr_t rva = 0xE2C94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAMDPBFNHA"; using Fn = Fn_LLAMDPBFNHA; };
    ::System::Single LLAMDPBFNHA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_LLAMDPBFNHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_LLAMDPBFNHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MONEPKMOLFP = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MONEPKMOLFP { static constexpr ::std::uintptr_t rva = 0xE2C9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONEPKMOLFP"; using Fn = Fn_MONEPKMOLFP; };
    ::UnityEngine::Vector3 MONEPKMOLFP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEKNKNAHMB_MONEPKMOLFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEKNKNAHMB_MONEPKMOLFP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIEKNKNAHMB) == 0x20, "CIEKNKNAHMB size mismatch");
static_assert(offsetof(CIEKNKNAHMB, EFEKNJKGNBB) == 0x10, "CIEKNKNAHMB.EFEKNJKGNBB offset mismatch");
static_assert(offsetof(CIEKNKNAHMB, KPPFOJEINKM) == 0x18, "CIEKNKNAHMB.KPPFOJEINKM offset mismatch");
UNITYSDK_DIAG_POP
