#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define ABMFJGJPDNI_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB7C70)
#define ABMFJGJPDNI_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xBAB6CC0)
#define ABMFJGJPDNI_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xBAB7800)
#define ABMFJGJPDNI_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xBAB7880)
#define ABMFJGJPDNI_DOKNPJEFAJF_OFFSET UNITYSDK_OFFSET(0xBAB78F0)
#define ABMFJGJPDNI_JDBGEIMLNBL_OFFSET UNITYSDK_OFFSET(0xBAB6D60)
#define ABMFJGJPDNI_PFMBNDDBOHL_OFFSET UNITYSDK_OFFSET(0xBAB7950)

namespace offsets {
struct ABMFJGJPDNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62134u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB7C70u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xBAB6CC0u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xBAB7800u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xBAB7880u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_DOKNPJEFAJF = 0xBAB78F0u;
    static constexpr ::std::uintptr_t kRva_JDBGEIMLNBL = 0xBAB6D60u;
    static constexpr ::std::uintptr_t kRva_PFMBNDDBOHL = 0xBAB7950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABMFJGJPDNI_TypeDefinitionIndex = 62134u;
#pragma pack(push, 1)
class ABMFJGJPDNI : public ::LJKHPOHKIIF {
public:
    using u_u_c_u_DisplayClass4_0 = ::ABMFJGJPDNI__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xBAB6CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xBAB7800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xBAB7880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DOKNPJEFAJF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOKNPJEFAJF { static constexpr ::std::uintptr_t rva = 0xBAB78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKNPJEFAJF"; using Fn = Fn_DOKNPJEFAJF; };
    ::System::Void DOKNPJEFAJF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_DOKNPJEFAJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_DOKNPJEFAJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDBGEIMLNBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDBGEIMLNBL { static constexpr ::std::uintptr_t rva = 0xBAB6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBGEIMLNBL"; using Fn = Fn_JDBGEIMLNBL; };
    ::System::Void JDBGEIMLNBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_JDBGEIMLNBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_JDBGEIMLNBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMBNDDBOHL = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_PFMBNDDBOHL { static constexpr ::std::uintptr_t rva = 0xBAB7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMBNDDBOHL"; using Fn = Fn_PFMBNDDBOHL; };
    ::System::Void PFMBNDDBOHL(::Il2CppObject* a1, ::RPG::Client::Pet::IPet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMFJGJPDNI_PFMBNDDBOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMFJGJPDNI_PFMBNDDBOHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABMFJGJPDNI) == 0x20, "ABMFJGJPDNI size mismatch");
UNITYSDK_DIAG_POP
