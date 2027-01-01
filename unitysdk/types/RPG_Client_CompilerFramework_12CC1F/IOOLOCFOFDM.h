#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/EFIDOJDHNGJ.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define IOOLOCFOFDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FB470)
#define IOOLOCFOFDM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E4F6050)
#define IOOLOCFOFDM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E4FB220)
#define IOOLOCFOFDM_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0x1E4F6A80)
#define IOOLOCFOFDM_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x1E4FB270)
#define IOOLOCFOFDM_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1E4FB3D0)
#define IOOLOCFOFDM_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x1E4FB460)
#define IOOLOCFOFDM_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0x1E4F60D0)

namespace offsets {
struct IOOLOCFOFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43239u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FB470u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E4F6050u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E4FB220u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0x1E4F6A80u;
    static constexpr int kSlot_EOCEFJFIJLK = 4;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x1E4FB270u;
    static constexpr int kSlot_BDJPPIMOJBH = 5;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1E4FB3D0u;
    static constexpr int kSlot_PEFLJDOKOIL = 6;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x1E4FB460u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0x1E4F60D0u;
    static constexpr int kSlot_LKEFCMNJDJI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOLOCFOFDM_TypeDefinitionIndex = 43239u;
#pragma pack(push, 1)
class IOOLOCFOFDM : public ::EFIDOJDHNGJ {
public:
    ::System::String* BPKKKMOCFIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E4F6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E4FB220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0x1E4F6A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_EOCEFJFIJLK(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x1E4FB270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_BDJPPIMOJBH(::LNMEGEABJHF a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PEFLJDOKOIL = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1E4FB3D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Char PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_PEFLJDOKOIL(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IOIFPHAMFDF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x1E4FB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::System::String* IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_IOIFPHAMFDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0x1E4F60D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOLOCFOFDM_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOLOCFOFDM_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_LKEFCMNJDJI() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOLOCFOFDM) == 0x18, "IOOLOCFOFDM size mismatch");
static_assert(offsetof(IOOLOCFOFDM, BPKKKMOCFIP) == 0x10, "IOOLOCFOFDM.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
