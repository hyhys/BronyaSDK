#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hn/HNNHKPKCMJD.h"

#define IKHDMKIGNDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A1AA0)
#define IKHDMKIGNDL_BNIOFKFNILA_OFFSET UNITYSDK_OFFSET(0x1E6A1A50)
#define IKHDMKIGNDL_EJAHEDDMHCF_OFFSET UNITYSDK_OFFSET(0x1E6A1B50)
#define IKHDMKIGNDL_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x1E6A1E60)
#define IKHDMKIGNDL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E6A1FA0)
#define IKHDMKIGNDL_GBFOCPBCPDA_OFFSET UNITYSDK_OFFSET(0x1E6A2020)
#define IKHDMKIGNDL_PAFKJAHJMCE_OFFSET UNITYSDK_OFFSET(0x1E6A2090)

namespace offsets {
struct IKHDMKIGNDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38772u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x1A0u;
    static constexpr ::std::size_t kField_EIEOCLOHHIF = 0x1A8u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x1B0u;
    static constexpr ::std::size_t kField_MJJHFBGLJHE = 0x1B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A1AA0u;
    static constexpr ::std::uintptr_t kRva_BNIOFKFNILA = 0x1E6A1A50u;
    static constexpr ::std::uintptr_t kRva_EJAHEDDMHCF = 0x1E6A1B50u;
    static constexpr int kSlot_EJAHEDDMHCF = 4;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x1E6A1E60u;
    static constexpr int kSlot_FNACALDOOIF = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E6A1FA0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_GBFOCPBCPDA = 0x1E6A2020u;
    static constexpr int kSlot_GBFOCPBCPDA = 12;
    static constexpr ::std::uintptr_t kRva_PAFKJAHJMCE = 0x1E6A2090u;
    static constexpr int kSlot_PAFKJAHJMCE = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHDMKIGNDL_TypeDefinitionIndex = 38772u;
#pragma pack(push, 1)
class IKHDMKIGNDL : public ::HNNHKPKCMJD {
public:
    ::MDOLOOKKHJM* FKGGBEAELPE; // 0x1A0
    ::POGDDEGBOPJ* EIEOCLOHHIF; // 0x1A8
    ::FPBFICAFCDO* BKIFMPHBIAK; // 0x1B0
    ::FLAINONONFA* MJJHFBGLJHE; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::POGDDEGBOPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::POGDDEGBOPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POGDDEGBOPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNIOFKFNILA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BNIOFKFNILA { static constexpr ::std::uintptr_t rva = 0x1E6A1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNIOFKFNILA"; using Fn = Fn_BNIOFKFNILA; };
    ::System::Void BNIOFKFNILA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_BNIOFKFNILA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_BNIOFKFNILA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJAHEDDMHCF = ::System::Void (*)(void*, ::GHADLBDBHNA*, const ::MethodInfo*);
    struct Hook_EJAHEDDMHCF { static constexpr ::std::uintptr_t rva = 0x1E6A1B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJAHEDDMHCF"; using Fn = Fn_EJAHEDDMHCF; };
    ::System::Void EJAHEDDMHCF(::GHADLBDBHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_EJAHEDDMHCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHADLBDBHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_EJAHEDDMHCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EJAHEDDMHCF(::GHADLBDBHNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x1E6A1E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E6A1FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GBFOCPBCPDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBFOCPBCPDA { static constexpr ::std::uintptr_t rva = 0x1E6A2020u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GBFOCPBCPDA"; using Fn = Fn_GBFOCPBCPDA; };
    ::System::Void GBFOCPBCPDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_GBFOCPBCPDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_GBFOCPBCPDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBFOCPBCPDA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PAFKJAHJMCE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PAFKJAHJMCE { static constexpr ::std::uintptr_t rva = 0x1E6A2090u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAFKJAHJMCE"; using Fn = Fn_PAFKJAHJMCE; };
    ::System::String* PAFKJAHJMCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHDMKIGNDL_PAFKJAHJMCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHDMKIGNDL_PAFKJAHJMCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_PAFKJAHJMCE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHDMKIGNDL) == 0x1C0, "IKHDMKIGNDL size mismatch");
static_assert(offsetof(IKHDMKIGNDL, FKGGBEAELPE) == 0x1A0, "IKHDMKIGNDL.FKGGBEAELPE offset mismatch");
static_assert(offsetof(IKHDMKIGNDL, EIEOCLOHHIF) == 0x1A8, "IKHDMKIGNDL.EIEOCLOHHIF offset mismatch");
static_assert(offsetof(IKHDMKIGNDL, BKIFMPHBIAK) == 0x1B0, "IKHDMKIGNDL.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(IKHDMKIGNDL, MJJHFBGLJHE) == 0x1B8, "IKHDMKIGNDL.MJJHFBGLJHE offset mismatch");
UNITYSDK_DIAG_POP
