#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADKFPNMPIDD.h"

#define NKPNJJMCJNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCCE3DB0)
#define NKPNJJMCJNB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCCE3340)
#define NKPNJJMCJNB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCCE3480)
#define NKPNJJMCJNB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCCE3760)
#define NKPNJJMCJNB_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xCCE3C40)
#define NKPNJJMCJNB_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xCCE3CD0)
#define NKPNJJMCJNB_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0xCCE3D60)

namespace offsets {
struct NKPNJJMCJNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59343u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADINPKIGIB = 0x28u;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x30u;
    static constexpr ::std::size_t kField_OAPHDBCJOPJ = 0x38u;
    static constexpr ::std::size_t kField_HDKKECHDBCN = 0x3Cu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x40u;
    static constexpr ::std::size_t kField_HACHBGJADBI = 0x44u;
    static constexpr ::std::size_t kField_EBJLPAFFKOM = 0x58u;
    static constexpr ::std::size_t kField_HGCCAGKEONO = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCE3DB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCCE3340u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCCE3480u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCCE3760u;
    static constexpr int kSlot_MGFLFCHMGPA = 6;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xCCE3C40u;
    static constexpr int kSlot_EPJFIHHDMAK = 8;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xCCE3CD0u;
    static constexpr int kSlot_MGJLINFADJK = 7;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0xCCE3D60u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKPNJJMCJNB_TypeDefinitionIndex = 59343u;
#pragma pack(push, 1)
class NKPNJJMCJNB : public ::ADKFPNMPIDD {
public:
    ::RPG::GameCore::FreeStyleComponent* KADINPKIGIB; // 0x28
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x30
    ::System::Boolean OAPHDBCJOPJ; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single HDKKECHDBCN; // 0x3C
    ::System::Single HBDJCFFDGDD; // 0x40
    ::std::uint8_t HACHBGJADBI[0x14]; // 0x44 (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::System::UInt32 EBJLPAFFKOM; // 0x58
    ::std::uint8_t HGCCAGKEONO[0x10]; // 0x5C (opaque: System.Nullable<UnityEngine.Vector3>)
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCE3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCCE3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, ::System::Boolean a2, ::System::Single a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCCE3480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCCE3760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xCCE3C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xCCE3CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGJLINFADJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0xCCE3D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKPNJJMCJNB_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKPNJJMCJNB_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKPNJJMCJNB) == 0x70, "NKPNJJMCJNB size mismatch");
static_assert(offsetof(NKPNJJMCJNB, KADINPKIGIB) == 0x28, "NKPNJJMCJNB.KADINPKIGIB offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, CACEADPJLPB) == 0x30, "NKPNJJMCJNB.CACEADPJLPB offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, OAPHDBCJOPJ) == 0x38, "NKPNJJMCJNB.OAPHDBCJOPJ offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, HDKKECHDBCN) == 0x3C, "NKPNJJMCJNB.HDKKECHDBCN offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, HBDJCFFDGDD) == 0x40, "NKPNJJMCJNB.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, HACHBGJADBI) == 0x44, "NKPNJJMCJNB.HACHBGJADBI offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, EBJLPAFFKOM) == 0x58, "NKPNJJMCJNB.EBJLPAFFKOM offset mismatch");
static_assert(offsetof(NKPNJJMCJNB, HGCCAGKEONO) == 0x5C, "NKPNJJMCJNB.HGCCAGKEONO offset mismatch");
UNITYSDK_DIAG_POP
