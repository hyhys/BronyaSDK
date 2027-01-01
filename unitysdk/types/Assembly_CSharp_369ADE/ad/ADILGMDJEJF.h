#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADILGMDJEJF_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF44B0)
#define ADILGMDJEJF_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xBAF44C0)
#define ADILGMDJEJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAF44D0)
#define ADILGMDJEJF_LGPLAOGBGLM_OFFSET UNITYSDK_OFFSET(0xBAF4550)
#define ADILGMDJEJF_CCMOKFPHJAB_OFFSET UNITYSDK_OFFSET(0xBAF45A0)
#define ADILGMDJEJF_KKGCLHKOEGF_OFFSET UNITYSDK_OFFSET(0xBAF45F0)
#define ADILGMDJEJF_OJBNPHBOJPP_OFFSET UNITYSDK_OFFSET(0xBAF4640)

namespace offsets {
struct ADILGMDJEJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59231u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF44B0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xBAF44C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAF44D0u;
    static constexpr ::std::uintptr_t kRva_LGPLAOGBGLM = 0xBAF4550u;
    static constexpr int kSlot_LGPLAOGBGLM = 5;
    static constexpr ::std::uintptr_t kRva_CCMOKFPHJAB = 0xBAF45A0u;
    static constexpr int kSlot_CCMOKFPHJAB = 6;
    static constexpr ::std::uintptr_t kRva_KKGCLHKOEGF = 0xBAF45F0u;
    static constexpr int kSlot_KKGCLHKOEGF = 7;
    static constexpr ::std::uintptr_t kRva_OJBNPHBOJPP = 0xBAF4640u;
    static constexpr int kSlot_OJBNPHBOJPP = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADILGMDJEJF_TypeDefinitionIndex = 59231u;
#pragma pack(push, 1)
class ADILGMDJEJF : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarDataComponent* m_Owner_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::AvatarDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xBAF44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::AvatarDataComponent* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ADILGMDJEJF* (*)(::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAF44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ADILGMDJEJF* BPLPBPMEODA(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADILGMDJEJF* (*)(::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGPLAOGBGLM = ::System::Void (*)(void*, ::DLIBCMNBLGF*, const ::MethodInfo*);
    struct Hook_LGPLAOGBGLM { static constexpr ::std::uintptr_t rva = 0xBAF4550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LGPLAOGBGLM"; using Fn = Fn_LGPLAOGBGLM; };
    ::System::Void LGPLAOGBGLM(::DLIBCMNBLGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_LGPLAOGBGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLIBCMNBLGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_LGPLAOGBGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGPLAOGBGLM(::DLIBCMNBLGF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CCMOKFPHJAB = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*);
    struct Hook_CCMOKFPHJAB { static constexpr ::std::uintptr_t rva = 0xBAF45A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CCMOKFPHJAB"; using Fn = Fn_CCMOKFPHJAB; };
    ::Il2CppArray<::System::UInt32>* CCMOKFPHJAB(::RPG::GameCore::IAvatarCommonRowWrap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_CCMOKFPHJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::IAvatarCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_CCMOKFPHJAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_CCMOKFPHJAB(::RPG::GameCore::IAvatarCommonRowWrap* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KKGCLHKOEGF = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, const ::MethodInfo*);
    struct Hook_KKGCLHKOEGF { static constexpr ::std::uintptr_t rva = 0xBAF45F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KKGCLHKOEGF"; using Fn = Fn_KKGCLHKOEGF; };
    ::System::Void KKGCLHKOEGF(::RPG::GameCore::AvatarRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_KKGCLHKOEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_KKGCLHKOEGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKGCLHKOEGF(::RPG::GameCore::AvatarRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OJBNPHBOJPP = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook_OJBNPHBOJPP { static constexpr ::std::uintptr_t rva = 0xBAF4640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJBNPHBOJPP"; using Fn = Fn_OJBNPHBOJPP; };
    ::System::Void OJBNPHBOJPP(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADILGMDJEJF_OJBNPHBOJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADILGMDJEJF_OJBNPHBOJPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OJBNPHBOJPP(::RPG::GameCore::AvatarDataComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADILGMDJEJF) == 0x18, "ADILGMDJEJF size mismatch");
static_assert(offsetof(ADILGMDJEJF, m_Owner_k_u_BackingField) == 0x10, "ADILGMDJEJF.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
