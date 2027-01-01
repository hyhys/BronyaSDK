#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define BLPBLLOFMNE_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF20C0)
#define BLPBLLOFMNE_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xCAF1750)
#define BLPBLLOFMNE_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xCAF1E50)
#define BLPBLLOFMNE_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xCAF1EA0)
#define BLPBLLOFMNE_NOFNMENJAFN_OFFSET UNITYSDK_OFFSET(0xCAF17A0)
#define BLPBLLOFMNE_BMEDNBHJKLE_OFFSET UNITYSDK_OFFSET(0xCAF1F10)
#define BLPBLLOFMNE_BCHIANKFLPI_OFFSET UNITYSDK_OFFSET(0xCAF1FA0)

namespace offsets {
struct BLPBLLOFMNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62130u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF20C0u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xCAF1750u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xCAF1E50u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xCAF1EA0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_NOFNMENJAFN = 0xCAF17A0u;
    static constexpr ::std::uintptr_t kRva_BMEDNBHJKLE = 0xCAF1F10u;
    static constexpr ::std::uintptr_t kRva_BCHIANKFLPI = 0xCAF1FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPBLLOFMNE_TypeDefinitionIndex = 62130u;
#pragma pack(push, 1)
class BLPBLLOFMNE : public ::LJKHPOHKIIF {
public:
    ::System::Boolean FJMFKJEIOIO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xCAF1750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xCAF1E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xCAF1EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NOFNMENJAFN = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_NOFNMENJAFN { static constexpr ::std::uintptr_t rva = 0xCAF17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFNMENJAFN"; using Fn = Fn_NOFNMENJAFN; };
    ::System::Void NOFNMENJAFN(::System::Int32 a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_NOFNMENJAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_NOFNMENJAFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMEDNBHJKLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMEDNBHJKLE { static constexpr ::std::uintptr_t rva = 0xCAF1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEDNBHJKLE"; using Fn = Fn_BMEDNBHJKLE; };
    ::System::Void BMEDNBHJKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_BMEDNBHJKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_BMEDNBHJKLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCHIANKFLPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCHIANKFLPI { static constexpr ::std::uintptr_t rva = 0xCAF1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHIANKFLPI"; using Fn = Fn_BCHIANKFLPI; };
    ::System::Void BCHIANKFLPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPBLLOFMNE_BCHIANKFLPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPBLLOFMNE_BCHIANKFLPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPBLLOFMNE) == 0x28, "BLPBLLOFMNE size mismatch");
static_assert(offsetof(BLPBLLOFMNE, FJMFKJEIOIO) == 0x20, "BLPBLLOFMNE.FJMFKJEIOIO offset mismatch");
UNITYSDK_DIAG_POP
