#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define KAOBNMGLDPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC24B3F0)
#define KAOBNMGLDPB_INIT_OFFSET UNITYSDK_OFFSET(0xC24AA20)
#define KAOBNMGLDPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC24ACE0)
#define KAOBNMGLDPB_NKEHJIIGDJI_OFFSET UNITYSDK_OFFSET(0xC24AD80)
#define KAOBNMGLDPB_ODGPOOLNEGL_OFFSET UNITYSDK_OFFSET(0xC24ADE0)
#define KAOBNMGLDPB_NNMMHHGOJEI_OFFSET UNITYSDK_OFFSET(0xC24ADF0)
#define KAOBNMGLDPB_AFIJBDMGDPE_OFFSET UNITYSDK_OFFSET(0xC24AFC0)
#define KAOBNMGLDPB_AGGKMDAHIEE_OFFSET UNITYSDK_OFFSET(0xC24B0F0)
#define KAOBNMGLDPB_KJMONHLJOCI_OFFSET UNITYSDK_OFFSET(0xC24B1B0)
#define KAOBNMGLDPB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC24B1F0)
#define KAOBNMGLDPB_JOPONPBMBFG_OFFSET UNITYSDK_OFFSET(0xC24AA70)
#define KAOBNMGLDPB_NILIEJCCHDN_OFFSET UNITYSDK_OFFSET(0xC24AEF0)

namespace offsets {
struct KAOBNMGLDPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72326u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PINCPCIHMKM = 0x10u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x18u;
    static constexpr ::std::size_t kField_CDNIFHCGPCJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC24B3F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xC24AA20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC24ACE0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_NKEHJIIGDJI = 0xC24AD80u;
    static constexpr ::std::uintptr_t kRva_ODGPOOLNEGL = 0xC24ADE0u;
    static constexpr ::std::uintptr_t kRva_NNMMHHGOJEI = 0xC24ADF0u;
    static constexpr ::std::uintptr_t kRva_AFIJBDMGDPE = 0xC24AFC0u;
    static constexpr ::std::uintptr_t kRva_AGGKMDAHIEE = 0xC24B0F0u;
    static constexpr ::std::uintptr_t kRva_KJMONHLJOCI = 0xC24B1B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC24B1F0u;
    static constexpr ::std::uintptr_t kRva_JOPONPBMBFG = 0xC24AA70u;
    static constexpr ::std::uintptr_t kRva_NILIEJCCHDN = 0xC24AEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAOBNMGLDPB_TypeDefinitionIndex = 72326u;
#pragma pack(push, 1)
class KAOBNMGLDPB : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Single>* PINCPCIHMKM; // 0x10
    ::RPG::GameCore::EntityScoreConfig* EJJEEJENLDA; // 0x18
    ::System::Single CDNIFHCGPCJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC24B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xC24AA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC24ACE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKEHJIIGDJI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKEHJIIGDJI { static constexpr ::std::uintptr_t rva = 0xC24AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEHJIIGDJI"; using Fn = Fn_NKEHJIIGDJI; };
    ::System::Single NKEHJIIGDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_NKEHJIIGDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_NKEHJIIGDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGPOOLNEGL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ODGPOOLNEGL { static constexpr ::std::uintptr_t rva = 0xC24ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODGPOOLNEGL"; using Fn = Fn_ODGPOOLNEGL; };
    ::System::Single ODGPOOLNEGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_ODGPOOLNEGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_ODGPOOLNEGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNMMHHGOJEI = ::System::Void (*)(void*, ::RPG::GameCore::EntityScoreType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNMMHHGOJEI { static constexpr ::std::uintptr_t rva = 0xC24ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMMHHGOJEI"; using Fn = Fn_NNMMHHGOJEI; };
    ::System::Void NNMMHHGOJEI(::RPG::GameCore::EntityScoreType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_NNMMHHGOJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityScoreType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_NNMMHHGOJEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFIJBDMGDPE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AFIJBDMGDPE { static constexpr ::std::uintptr_t rva = 0xC24AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIJBDMGDPE"; using Fn = Fn_AFIJBDMGDPE; };
    ::System::Void AFIJBDMGDPE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_AFIJBDMGDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_AFIJBDMGDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGGKMDAHIEE = ::System::Single (*)(void*, ::RPG::GameCore::EntityScoreType, const ::MethodInfo*);
    struct Hook_AGGKMDAHIEE { static constexpr ::std::uintptr_t rva = 0xC24B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGKMDAHIEE"; using Fn = Fn_AGGKMDAHIEE; };
    ::System::Single AGGKMDAHIEE(::RPG::GameCore::EntityScoreType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_AGGKMDAHIEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::EntityScoreType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_AGGKMDAHIEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMONHLJOCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJMONHLJOCI { static constexpr ::std::uintptr_t rva = 0xC24B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMONHLJOCI"; using Fn = Fn_KJMONHLJOCI; };
    ::System::Boolean KJMONHLJOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_KJMONHLJOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_KJMONHLJOCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC24B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOPONPBMBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOPONPBMBFG { static constexpr ::std::uintptr_t rva = 0xC24AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOPONPBMBFG"; using Fn = Fn_JOPONPBMBFG; };
    ::System::Void JOPONPBMBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_JOPONPBMBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_JOPONPBMBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NILIEJCCHDN = ::System::Single (*)(void*, ::RPG::GameCore::EntityScoreType, const ::MethodInfo*);
    struct Hook_NILIEJCCHDN { static constexpr ::std::uintptr_t rva = 0xC24AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILIEJCCHDN"; using Fn = Fn_NILIEJCCHDN; };
    ::System::Single NILIEJCCHDN(::RPG::GameCore::EntityScoreType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOBNMGLDPB_NILIEJCCHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::EntityScoreType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOBNMGLDPB_NILIEJCCHDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAOBNMGLDPB) == 0x28, "KAOBNMGLDPB size mismatch");
static_assert(offsetof(KAOBNMGLDPB, PINCPCIHMKM) == 0x10, "KAOBNMGLDPB.PINCPCIHMKM offset mismatch");
static_assert(offsetof(KAOBNMGLDPB, EJJEEJENLDA) == 0x18, "KAOBNMGLDPB.EJJEEJENLDA offset mismatch");
static_assert(offsetof(KAOBNMGLDPB, CDNIFHCGPCJ) == 0x20, "KAOBNMGLDPB.CDNIFHCGPCJ offset mismatch");
UNITYSDK_DIAG_POP
