#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EECKOKNIHFH__RecoverType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"

#define EECKOKNIHFH_CTOR_OFFSET UNITYSDK_OFFSET(0x15D38E10)
#define EECKOKNIHFH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x15D38E60)
#define EECKOKNIHFH_KFJLGBHOONO_OFFSET UNITYSDK_OFFSET(0x15D38F40)
#define EECKOKNIHFH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x15D38FA0)
#define EECKOKNIHFH_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0x15D39050)
#define EECKOKNIHFH_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0x15D390B0)
#define EECKOKNIHFH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x15D39190)

namespace offsets {
struct EECKOKNIHFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76301u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKOLBAHOOL = 0x18u;
    static constexpr ::std::size_t kField_PLEHIKENPGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D38E10u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x15D38E60u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_KFJLGBHOONO = 0x15D38F40u;
    static constexpr int kSlot_KFJLGBHOONO = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x15D38FA0u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0x15D39050u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0x15D390B0u;
    static constexpr int kSlot_PEDFLCNLIOC = 12;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x15D39190u;
    static constexpr int kSlot_PJPFIHFAHGO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EECKOKNIHFH_TypeDefinitionIndex = 76301u;
#pragma pack(push, 1)
class EECKOKNIHFH : public ::GNGPLDGOEAI {
public:
    using RecoverType = ::EECKOKNIHFH__RecoverType;
    ::RPG::Client::MonoExUICamera__CameraOutInfo* IDKOLBAHOOL; // 0x18
    ::EECKOKNIHFH__RecoverType PLEHIKENPGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D38E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x15D38E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KFJLGBHOONO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJLGBHOONO { static constexpr ::std::uintptr_t rva = 0x15D38F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFJLGBHOONO"; using Fn = Fn_KFJLGBHOONO; };
    ::System::Void KFJLGBHOONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_KFJLGBHOONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_KFJLGBHOONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFJLGBHOONO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x15D38FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0x15D39050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0x15D390B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDFLCNLIOC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x15D39190u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EECKOKNIHFH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EECKOKNIHFH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EECKOKNIHFH) == 0x28, "EECKOKNIHFH size mismatch");
static_assert(offsetof(EECKOKNIHFH, IDKOLBAHOOL) == 0x18, "EECKOKNIHFH.IDKOLBAHOOL offset mismatch");
static_assert(offsetof(EECKOKNIHFH, PLEHIKENPGB) == 0x20, "EECKOKNIHFH.PLEHIKENPGB offset mismatch");
UNITYSDK_DIAG_POP
