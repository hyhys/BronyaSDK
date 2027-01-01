#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define ACKGJPJAJCO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD4A80)
#define ACKGJPJAJCO_KEAENCNKNEI_OFFSET UNITYSDK_OFFSET(0xBAD4B70)
#define ACKGJPJAJCO_DHPFOHBFINF_OFFSET UNITYSDK_OFFSET(0xBAD4BE0)
#define ACKGJPJAJCO_ONMPNOHPIKA_OFFSET UNITYSDK_OFFSET(0xBAD51C0)
#define ACKGJPJAJCO_CKGJGPKJKGH_OFFSET UNITYSDK_OFFSET(0xBAD52B0)
#define ACKGJPJAJCO_OPBBHHGNMOP_OFFSET UNITYSDK_OFFSET(0xBAD5360)
#define ACKGJPJAJCO_GEDEKHBNMGC_OFFSET UNITYSDK_OFFSET(0xBAD5420)
#define ACKGJPJAJCO_POABNPIOGBG_OFFSET UNITYSDK_OFFSET(0xBAD54F0)
#define ACKGJPJAJCO_BMMOOEACPOA_OFFSET UNITYSDK_OFFSET(0xBAD55C0)
#define ACKGJPJAJCO_ALLCPOFBBCC_OFFSET UNITYSDK_OFFSET(0xBAD5690)
#define ACKGJPJAJCO_EKEPKDOCKNA_OFFSET UNITYSDK_OFFSET(0xBAD5760)

namespace offsets {
struct ACKGJPJAJCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87801u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLBEEEOGDFD = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD4A80u;
    static constexpr ::std::uintptr_t kRva_KEAENCNKNEI = 0xBAD4B70u;
    static constexpr int kSlot_KEAENCNKNEI = 4;
    static constexpr ::std::uintptr_t kRva_DHPFOHBFINF = 0xBAD4BE0u;
    static constexpr int kSlot_DHPFOHBFINF = 5;
    static constexpr ::std::uintptr_t kRva_ONMPNOHPIKA = 0xBAD51C0u;
    static constexpr int kSlot_ONMPNOHPIKA = 6;
    static constexpr ::std::uintptr_t kRva_CKGJGPKJKGH = 0xBAD52B0u;
    static constexpr int kSlot_CKGJGPKJKGH = 7;
    static constexpr ::std::uintptr_t kRva_OPBBHHGNMOP = 0xBAD5360u;
    static constexpr int kSlot_OPBBHHGNMOP = 8;
    static constexpr ::std::uintptr_t kRva_GEDEKHBNMGC = 0xBAD5420u;
    static constexpr int kSlot_GEDEKHBNMGC = 9;
    static constexpr ::std::uintptr_t kRva_POABNPIOGBG = 0xBAD54F0u;
    static constexpr int kSlot_POABNPIOGBG = 10;
    static constexpr ::std::uintptr_t kRva_BMMOOEACPOA = 0xBAD55C0u;
    static constexpr int kSlot_BMMOOEACPOA = 11;
    static constexpr ::std::uintptr_t kRva_ALLCPOFBBCC = 0xBAD5690u;
    static constexpr int kSlot_ALLCPOFBBCC = 12;
    static constexpr ::std::uintptr_t kRva_EKEPKDOCKNA = 0xBAD5760u;
    static constexpr int kSlot_EKEPKDOCKNA = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACKGJPJAJCO_TypeDefinitionIndex = 87801u;
#pragma pack(push, 1)
class ACKGJPJAJCO : public ::Il2CppObject {
public:
    using m_ReadAsync_d_u_7 = ::ACKGJPJAJCO__m_ReadAsync_d_u_7;
    using m_SetLikeAsync_d_u_8 = ::ACKGJPJAJCO__m_SetLikeAsync_d_u_8;
    ::OGOOIHIJLFC* PLBEEEOGDFD; // 0x10
    ::CBCONEPNPAN* LBNAGLIGKIO; // 0x18
    ::NFFAPNKNMBF* MJHHLOPFDNK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CBCONEPNPAN*, ::NFFAPNKNMBF*, ::OGOOIHIJLFC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CBCONEPNPAN* a1, ::NFFAPNKNMBF* a2, ::OGOOIHIJLFC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBCONEPNPAN*, ::NFFAPNKNMBF*, ::OGOOIHIJLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEAENCNKNEI = ::System::Boolean (*)(void*, ::System::UInt32, ::KPLKBOJIIGP**, const ::MethodInfo*);
    struct Hook_KEAENCNKNEI { static constexpr ::std::uintptr_t rva = 0xBAD4B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEAENCNKNEI"; using Fn = Fn_KEAENCNKNEI; };
    ::System::Boolean KEAENCNKNEI(::System::UInt32 a1, ::KPLKBOJIIGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_KEAENCNKNEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::KPLKBOJIIGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_KEAENCNKNEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEAENCNKNEI(::System::UInt32 a1, ::KPLKBOJIIGP** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DHPFOHBFINF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DHPFOHBFINF { static constexpr ::std::uintptr_t rva = 0xBAD4BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHPFOHBFINF"; using Fn = Fn_DHPFOHBFINF; };
    ::Il2CppObject* DHPFOHBFINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_DHPFOHBFINF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_DHPFOHBFINF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DHPFOHBFINF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ONMPNOHPIKA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONMPNOHPIKA { static constexpr ::std::uintptr_t rva = 0xBAD51C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ONMPNOHPIKA"; using Fn = Fn_ONMPNOHPIKA; };
    ::System::Void ONMPNOHPIKA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_ONMPNOHPIKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_ONMPNOHPIKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ONMPNOHPIKA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CKGJGPKJKGH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKGJGPKJKGH { static constexpr ::std::uintptr_t rva = 0xBAD52B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CKGJGPKJKGH"; using Fn = Fn_CKGJGPKJKGH; };
    ::Cysharp::Threading::Tasks::UniTask CKGJGPKJKGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_CKGJGPKJKGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_CKGJGPKJKGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_CKGJGPKJKGH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OPBBHHGNMOP = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OPBBHHGNMOP { static constexpr ::std::uintptr_t rva = 0xBAD5360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OPBBHHGNMOP"; using Fn = Fn_OPBBHHGNMOP; };
    ::Cysharp::Threading::Tasks::UniTask OPBBHHGNMOP(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_OPBBHHGNMOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_OPBBHHGNMOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_OPBBHHGNMOP(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GEDEKHBNMGC = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEDEKHBNMGC { static constexpr ::std::uintptr_t rva = 0xBAD5420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GEDEKHBNMGC"; using Fn = Fn_GEDEKHBNMGC; };
    ::Il2CppObject* GEDEKHBNMGC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_GEDEKHBNMGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_GEDEKHBNMGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GEDEKHBNMGC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_POABNPIOGBG = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POABNPIOGBG { static constexpr ::std::uintptr_t rva = 0xBAD54F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "POABNPIOGBG"; using Fn = Fn_POABNPIOGBG; };
    ::Il2CppObject* POABNPIOGBG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_POABNPIOGBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_POABNPIOGBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_POABNPIOGBG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BMMOOEACPOA = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMMOOEACPOA { static constexpr ::std::uintptr_t rva = 0xBAD55C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BMMOOEACPOA"; using Fn = Fn_BMMOOEACPOA; };
    ::Il2CppObject* BMMOOEACPOA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_BMMOOEACPOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_BMMOOEACPOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BMMOOEACPOA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ALLCPOFBBCC = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALLCPOFBBCC { static constexpr ::std::uintptr_t rva = 0xBAD5690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ALLCPOFBBCC"; using Fn = Fn_ALLCPOFBBCC; };
    ::Il2CppObject* ALLCPOFBBCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_ALLCPOFBBCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_ALLCPOFBBCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ALLCPOFBBCC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EKEPKDOCKNA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EKEPKDOCKNA { static constexpr ::std::uintptr_t rva = 0xBAD5760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EKEPKDOCKNA"; using Fn = Fn_EKEPKDOCKNA; };
    ::Il2CppObject* EKEPKDOCKNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_EKEPKDOCKNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_EKEPKDOCKNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EKEPKDOCKNA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACKGJPJAJCO) == 0x28, "ACKGJPJAJCO size mismatch");
static_assert(offsetof(ACKGJPJAJCO, PLBEEEOGDFD) == 0x10, "ACKGJPJAJCO.PLBEEEOGDFD offset mismatch");
static_assert(offsetof(ACKGJPJAJCO, LBNAGLIGKIO) == 0x18, "ACKGJPJAJCO.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(ACKGJPJAJCO, MJHHLOPFDNK) == 0x20, "ACKGJPJAJCO.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
