#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMNAGCHOAKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC18E4E0)
#define JMNAGCHOAKN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC18E990)
#define JMNAGCHOAKN_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xC18DD50)
#define JMNAGCHOAKN_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xC18DD60)
#define JMNAGCHOAKN_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xC18DD70)
#define JMNAGCHOAKN_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0xC18DD80)
#define JMNAGCHOAKN_NBJHKGDALEE_OFFSET UNITYSDK_OFFSET(0xC18DE00)
#define JMNAGCHOAKN_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0xC18DE10)
#define JMNAGCHOAKN_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0xC18DEE0)
#define JMNAGCHOAKN_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC18DFD0)
#define JMNAGCHOAKN_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xC18E0A0)
#define JMNAGCHOAKN_EKFIEAALOFF_OFFSET UNITYSDK_OFFSET(0xC18E1C0)
#define JMNAGCHOAKN_NHIJFPLPFJI_OFFSET UNITYSDK_OFFSET(0xC18E740)
#define JMNAGCHOAKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC18E940)

namespace offsets {
struct JMNAGCHOAKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_BIOEMGDAOMM = 0x18u;
    static constexpr ::std::size_t kField_ADMEOMGNNDN = 0x20u;
    static constexpr ::std::size_t kField_DKLOGEOIHCJ = 0x24u;
    static constexpr ::std::size_t kField_KJLHNBJMPDC = 0x28u;
    static constexpr ::std::uint32_t kStatic_GMIODKLGJHD = 0xF330u;
    static constexpr ::std::uint32_t kStatic_LFKDNJKBIGP = 0x5660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18E4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC18E990u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0xC18DD50u;
    static constexpr ::std::uintptr_t kRva_set_Controller = 0xC18DD60u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0xC18DD70u;
    static constexpr ::std::uintptr_t kRva_ANEDHKJABMN = 0xC18DD80u;
    static constexpr ::std::uintptr_t kRva_NBJHKGDALEE = 0xC18DE00u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0xC18DE10u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0xC18DEE0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC18DFD0u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xC18E0A0u;
    static constexpr ::std::uintptr_t kRva_EKFIEAALOFF = 0xC18E1C0u;
    static constexpr ::std::uintptr_t kRva_NHIJFPLPFJI = 0xC18E740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC18E940u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMNAGCHOAKN_TypeDefinitionIndex = 74341u;
#pragma pack(push, 1)
class JMNAGCHOAKN : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEmoBlendShapesController* m_Controller_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Single>* BIOEMGDAOMM; // 0x18
    ::System::Boolean ADMEOMGNNDN; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 DKLOGEOIHCJ; // 0x24
    ::System::Single KJLHNBJMPDC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_GMIODKLGJHD() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(JMNAGCHOAKN_TypeDefinitionIndex, 0xF330u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_LFKDNJKBIGP() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(JMNAGCHOAKN_TypeDefinitionIndex, 0x5660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoEmoBlendShapesController*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoEmoBlendShapesController* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoBlendShapesController*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC18E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Controller = ::RPG::Client::MonoEmoBlendShapesController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0xC18DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::RPG::Client::MonoEmoBlendShapesController* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmoBlendShapesController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Controller = ::System::Void (*)(void*, ::RPG::Client::MonoEmoBlendShapesController*, const ::MethodInfo*);
    struct Hook_set_Controller { static constexpr ::std::uintptr_t rva = 0xC18DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Controller"; using Fn = Fn_set_Controller; };
    ::System::Void set_Controller(::RPG::Client::MonoEmoBlendShapesController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_SET_CONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoBlendShapesController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_SET_CONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0xC18DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEDHKJABMN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANEDHKJABMN { static constexpr ::std::uintptr_t rva = 0xC18DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEDHKJABMN"; using Fn = Fn_ANEDHKJABMN; };
    ::System::Void ANEDHKJABMN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_ANEDHKJABMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_ANEDHKJABMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBJHKGDALEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBJHKGDALEE { static constexpr ::std::uintptr_t rva = 0xC18DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJHKGDALEE"; using Fn = Fn_NBJHKGDALEE; };
    ::System::Boolean NBJHKGDALEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_NBJHKGDALEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_NBJHKGDALEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0xC18DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0xC18DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC18DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xC18E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKFIEAALOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFIEAALOFF { static constexpr ::std::uintptr_t rva = 0xC18E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFIEAALOFF"; using Fn = Fn_EKFIEAALOFF; };
    ::System::Void EKFIEAALOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_EKFIEAALOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_EKFIEAALOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIJFPLPFJI = ::System::Void (*)(void*, ::JMNAGCHOAKN*, const ::MethodInfo*);
    struct Hook_NHIJFPLPFJI { static constexpr ::std::uintptr_t rva = 0xC18E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIJFPLPFJI"; using Fn = Fn_NHIJFPLPFJI; };
    ::System::Void NHIJFPLPFJI(::JMNAGCHOAKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_NHIJFPLPFJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMNAGCHOAKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_NHIJFPLPFJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC18E940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMNAGCHOAKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMNAGCHOAKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMNAGCHOAKN) == 0x30, "JMNAGCHOAKN size mismatch");
static_assert(offsetof(JMNAGCHOAKN, m_Controller_k_u_BackingField) == 0x10, "JMNAGCHOAKN.m_Controller_k_u_BackingField offset mismatch");
static_assert(offsetof(JMNAGCHOAKN, BIOEMGDAOMM) == 0x18, "JMNAGCHOAKN.BIOEMGDAOMM offset mismatch");
static_assert(offsetof(JMNAGCHOAKN, ADMEOMGNNDN) == 0x20, "JMNAGCHOAKN.ADMEOMGNNDN offset mismatch");
static_assert(offsetof(JMNAGCHOAKN, DKLOGEOIHCJ) == 0x24, "JMNAGCHOAKN.DKLOGEOIHCJ offset mismatch");
static_assert(offsetof(JMNAGCHOAKN, KJLHNBJMPDC) == 0x28, "JMNAGCHOAKN.KJLHNBJMPDC offset mismatch");
UNITYSDK_DIAG_POP
