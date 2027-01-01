#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MOAAMGJICCD_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6FFA0)
#define MOAAMGJICCD_ALBHMMIKJCB_OFFSET UNITYSDK_OFFSET(0xCA6FF60)
#define MOAAMGJICCD_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCA6FFC0)
#define MOAAMGJICCD_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA700C0)
#define MOAAMGJICCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA70110)
#define MOAAMGJICCD_AFDBBOJNFHI_OFFSET UNITYSDK_OFFSET(0xCA701A0)
#define MOAAMGJICCD_HIHJBDCMEIP_OFFSET UNITYSDK_OFFSET(0xCA70260)

namespace offsets {
struct MOAAMGJICCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50834u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIIPEEDBHI = 0x10u;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x20u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x28u;
    static constexpr ::std::size_t kField_FDCJBJHCAJJ = 0x34u;
    static constexpr ::std::size_t kField_JEPIMGJBIKL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6FFA0u;
    static constexpr ::std::uintptr_t kRva_ALBHMMIKJCB = 0xCA6FF60u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCA6FFC0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCA700C0u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA70110u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AFDBBOJNFHI = 0xCA701A0u;
    static constexpr ::std::uintptr_t kRva_HIHJBDCMEIP = 0xCA70260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOAAMGJICCD_TypeDefinitionIndex = 50834u;
#pragma pack(push, 1)
class MOAAMGJICCD : public ::Il2CppObject {
public:
    ::FKDIDBGBGMF DBIIPEEDBHI; // 0x10
    ::MOAAMGJICCD* BNLCCCCMABF; // 0x20
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
    ::System::Single FDCJBJHCAJJ; // 0x34
    ::System::Single JEPIMGJBIKL; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALBHMMIKJCB = ::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*);
    struct Hook_ALBHMMIKJCB { static constexpr ::std::uintptr_t rva = 0xCA6FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBHMMIKJCB"; using Fn = Fn_ALBHMMIKJCB; };
    ::NGLFOJKOKBH* ALBHMMIKJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_ALBHMMIKJCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_ALBHMMIKJCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCA6FFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MOAAMGJICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MOAAMGJICCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCA700C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MOAAMGJICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MOAAMGJICCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA70110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AFDBBOJNFHI = ::System::Boolean (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_AFDBBOJNFHI { static constexpr ::std::uintptr_t rva = 0xCA701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDBBOJNFHI"; using Fn = Fn_AFDBBOJNFHI; };
    ::System::Boolean AFDBBOJNFHI(::MOAAMGJICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_AFDBBOJNFHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_AFDBBOJNFHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIHJBDCMEIP = ::System::Single (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_HIHJBDCMEIP { static constexpr ::std::uintptr_t rva = 0xCA70260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHJBDCMEIP"; using Fn = Fn_HIHJBDCMEIP; };
    ::System::Single HIHJBDCMEIP(::MOAAMGJICCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAAMGJICCD_HIHJBDCMEIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAAMGJICCD_HIHJBDCMEIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOAAMGJICCD) == 0x40, "MOAAMGJICCD size mismatch");
static_assert(offsetof(MOAAMGJICCD, DBIIPEEDBHI) == 0x10, "MOAAMGJICCD.DBIIPEEDBHI offset mismatch");
static_assert(offsetof(MOAAMGJICCD, BNLCCCCMABF) == 0x20, "MOAAMGJICCD.BNLCCCCMABF offset mismatch");
static_assert(offsetof(MOAAMGJICCD, BBFOLEOPPPL) == 0x28, "MOAAMGJICCD.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MOAAMGJICCD, FDCJBJHCAJJ) == 0x34, "MOAAMGJICCD.FDCJBJHCAJJ offset mismatch");
static_assert(offsetof(MOAAMGJICCD, JEPIMGJBIKL) == 0x38, "MOAAMGJICCD.JEPIMGJBIKL offset mismatch");
UNITYSDK_DIAG_POP
