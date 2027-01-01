#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNEJKGNDADC_CTOR_OFFSET UNITYSDK_OFFSET(0xC198540)
#define JNEJKGNDADC_NMAADIFHEKK_OFFSET UNITYSDK_OFFSET(0xC198040)
#define JNEJKGNDADC_DBOFOLBNNDO_OFFSET UNITYSDK_OFFSET(0xC1980F0)
#define JNEJKGNDADC_MLIAIBEMGCA_OFFSET UNITYSDK_OFFSET(0xC1981C0)
#define JNEJKGNDADC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC198290)
#define JNEJKGNDADC_PAGKOAEOLKA_OFFSET_2 UNITYSDK_OFFSET(0xC1983B0)
#define JNEJKGNDADC_PAGKOAEOLKA_OFFSET_3 UNITYSDK_OFFSET(0xC198460)

namespace offsets {
struct JNEJKGNDADC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64377u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNPMNHGHKFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC198540u;
    static constexpr ::std::uintptr_t kRva_NMAADIFHEKK = 0xC198040u;
    static constexpr int kSlot_NMAADIFHEKK = 4;
    static constexpr ::std::uintptr_t kRva_DBOFOLBNNDO = 0xC1980F0u;
    static constexpr int kSlot_DBOFOLBNNDO = 5;
    static constexpr ::std::uintptr_t kRva_MLIAIBEMGCA = 0xC1981C0u;
    static constexpr int kSlot_MLIAIBEMGCA = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC198290u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA_2 = 0xC1983B0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA_3 = 0xC198460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNEJKGNDADC_TypeDefinitionIndex = 64377u;
#pragma pack(push, 1)
class JNEJKGNDADC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::KPMAKCHCDMH*>* CNPMNHGHKFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC198540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMAADIFHEKK = ::KPMAKCHCDMH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMAADIFHEKK { static constexpr ::std::uintptr_t rva = 0xC198040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NMAADIFHEKK"; using Fn = Fn_NMAADIFHEKK; };
    ::KPMAKCHCDMH* NMAADIFHEKK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_NMAADIFHEKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPMAKCHCDMH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_NMAADIFHEKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KPMAKCHCDMH* CallVirtual_NMAADIFHEKK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KPMAKCHCDMH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DBOFOLBNNDO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBOFOLBNNDO { static constexpr ::std::uintptr_t rva = 0xC1980F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DBOFOLBNNDO"; using Fn = Fn_DBOFOLBNNDO; };
    ::System::Void DBOFOLBNNDO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_DBOFOLBNNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_DBOFOLBNNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBOFOLBNNDO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MLIAIBEMGCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLIAIBEMGCA { static constexpr ::std::uintptr_t rva = 0xC1981C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MLIAIBEMGCA"; using Fn = Fn_MLIAIBEMGCA; };
    ::System::Void MLIAIBEMGCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_MLIAIBEMGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_MLIAIBEMGCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MLIAIBEMGCA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HMLBPKOFHLM*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC198290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HMLBPKOFHLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMLBPKOFHLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA_2 = ::System::Void (*)(void*, ::KMCLDIDKHBA*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA_2 { static constexpr ::std::uintptr_t rva = 0xC1983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA_2; };
    ::System::Void PAGKOAEOLKA_2(::KMCLDIDKHBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_PAGKOAEOLKA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMCLDIDKHBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_PAGKOAEOLKA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA_3 = ::System::Void (*)(void*, ::CNMMLLCIGOG*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA_3 { static constexpr ::std::uintptr_t rva = 0xC198460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA_3; };
    ::System::Void PAGKOAEOLKA_3(::CNMMLLCIGOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEJKGNDADC_PAGKOAEOLKA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNMMLLCIGOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEJKGNDADC_PAGKOAEOLKA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNEJKGNDADC) == 0x18, "JNEJKGNDADC size mismatch");
static_assert(offsetof(JNEJKGNDADC, CNPMNHGHKFG) == 0x10, "JNEJKGNDADC.CNPMNHGHKFG offset mismatch");
UNITYSDK_DIAG_POP
