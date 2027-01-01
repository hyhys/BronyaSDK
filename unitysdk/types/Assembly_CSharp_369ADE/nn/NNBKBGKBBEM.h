#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNBKBGKBBEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3DFB0)
#define NNBKBGKBBEM_JAENGNDMFNB_OFFSET UNITYSDK_OFFSET(0xCD3DB80)
#define NNBKBGKBBEM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCD3DBC0)
#define NNBKBGKBBEM_IPGHJNENHFB_OFFSET UNITYSDK_OFFSET(0xCD3DC40)
#define NNBKBGKBBEM_NPBMJKHJLHA_OFFSET UNITYSDK_OFFSET(0xCD3DDA0)
#define NNBKBGKBBEM_JAEGBPEOIAC_OFFSET UNITYSDK_OFFSET(0xCD3DE40)
#define NNBKBGKBBEM_ALGBOPGDEKF_OFFSET UNITYSDK_OFFSET(0xCD3DEB0)
#define NNBKBGKBBEM_OIGNLPGHLJM_OFFSET UNITYSDK_OFFSET(0xCD3DF00)

namespace offsets {
struct NNBKBGKBBEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNICEHKGBIP = 0x10u;
    static constexpr ::std::size_t kField_EFLEAEDBEMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD3DFB0u;
    static constexpr ::std::uintptr_t kRva_JAENGNDMFNB = 0xCD3DB80u;
    static constexpr int kSlot_JAENGNDMFNB = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCD3DBC0u;
    static constexpr int kSlot_PJPFIHFAHGO = 5;
    static constexpr ::std::uintptr_t kRva_IPGHJNENHFB = 0xCD3DC40u;
    static constexpr int kSlot_IPGHJNENHFB = 6;
    static constexpr ::std::uintptr_t kRva_NPBMJKHJLHA = 0xCD3DDA0u;
    static constexpr int kSlot_NPBMJKHJLHA = 7;
    static constexpr ::std::uintptr_t kRva_JAEGBPEOIAC = 0xCD3DE40u;
    static constexpr int kSlot_JAEGBPEOIAC = 8;
    static constexpr ::std::uintptr_t kRva_ALGBOPGDEKF = 0xCD3DEB0u;
    static constexpr int kSlot_ALGBOPGDEKF = 9;
    static constexpr ::std::uintptr_t kRva_OIGNLPGHLJM = 0xCD3DF00u;
    static constexpr int kSlot_OIGNLPGHLJM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBKBGKBBEM_TypeDefinitionIndex = 65277u;
#pragma pack(push, 1)
class NNBKBGKBBEM : public ::Il2CppObject {
public:
    using u_u_c = ::NNBKBGKBBEM__u_u_c;
    ::RPG::Client::MultiPathAvatarUnlockItemTransfer* JNICEHKGBIP; // 0x10
    ::Il2CppList<::HNOHHOEPFHC>* EFLEAEDBEMH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD3DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAENGNDMFNB = ::RPG::Client::MultiPathAvatarUnlockItemTransfer* (*)(void*, const ::MethodInfo*);
    struct Hook_JAENGNDMFNB { static constexpr ::std::uintptr_t rva = 0xCD3DB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAENGNDMFNB"; using Fn = Fn_JAENGNDMFNB; };
    ::RPG::Client::MultiPathAvatarUnlockItemTransfer* JAENGNDMFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_JAENGNDMFNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultiPathAvatarUnlockItemTransfer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_JAENGNDMFNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MultiPathAvatarUnlockItemTransfer* CallVirtual_JAENGNDMFNB() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MultiPathAvatarUnlockItemTransfer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCD3DBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IPGHJNENHFB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPGHJNENHFB { static constexpr ::std::uintptr_t rva = 0xCD3DC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IPGHJNENHFB"; using Fn = Fn_IPGHJNENHFB; };
    ::System::Void IPGHJNENHFB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_IPGHJNENHFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_IPGHJNENHFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IPGHJNENHFB(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NPBMJKHJLHA = ::Il2CppList<::HNOHHOEPFHC>* (*)(void*, const ::MethodInfo*);
    struct Hook_NPBMJKHJLHA { static constexpr ::std::uintptr_t rva = 0xCD3DDA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPBMJKHJLHA"; using Fn = Fn_NPBMJKHJLHA; };
    ::Il2CppList<::HNOHHOEPFHC>* NPBMJKHJLHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_NPBMJKHJLHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HNOHHOEPFHC>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_NPBMJKHJLHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HNOHHOEPFHC>* CallVirtual_NPBMJKHJLHA() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HNOHHOEPFHC>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JAEGBPEOIAC = ::System::Boolean (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_JAEGBPEOIAC { static constexpr ::std::uintptr_t rva = 0xCD3DE40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JAEGBPEOIAC"; using Fn = Fn_JAEGBPEOIAC; };
    ::System::Boolean JAEGBPEOIAC(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_JAEGBPEOIAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_JAEGBPEOIAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAEGBPEOIAC(::HNOHHOEPFHC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ALGBOPGDEKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALGBOPGDEKF { static constexpr ::std::uintptr_t rva = 0xCD3DEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ALGBOPGDEKF"; using Fn = Fn_ALGBOPGDEKF; };
    ::System::Void ALGBOPGDEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_ALGBOPGDEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_ALGBOPGDEKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ALGBOPGDEKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OIGNLPGHLJM = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIGNLPGHLJM { static constexpr ::std::uintptr_t rva = 0xCD3DF00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OIGNLPGHLJM"; using Fn = Fn_OIGNLPGHLJM; };
    ::System::Void OIGNLPGHLJM(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBKBGKBBEM_OIGNLPGHLJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBKBGKBBEM_OIGNLPGHLJM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIGNLPGHLJM(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBKBGKBBEM) == 0x20, "NNBKBGKBBEM size mismatch");
static_assert(offsetof(NNBKBGKBBEM, JNICEHKGBIP) == 0x10, "NNBKBGKBBEM.JNICEHKGBIP offset mismatch");
static_assert(offsetof(NNBKBGKBBEM, EFLEAEDBEMH) == 0x18, "NNBKBGKBBEM.EFLEAEDBEMH offset mismatch");
UNITYSDK_DIAG_POP
