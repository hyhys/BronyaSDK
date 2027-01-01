#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFLILCJMKDB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dh/DHNOLGFHFEB.h"

#define DKOMKFIHPLP_CTOR_OFFSET UNITYSDK_OFFSET(0x116611E0)
#define DKOMKFIHPLP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1165F4A0)
#define DKOMKFIHPLP_JOBFMHJOJHD_OFFSET UNITYSDK_OFFSET(0x1165F640)
#define DKOMKFIHPLP_ACBJNHPGCAI_OFFSET UNITYSDK_OFFSET(0x1165FA60)
#define DKOMKFIHPLP_BIHAMIDCKKA_OFFSET UNITYSDK_OFFSET(0x1165FEE0)
#define DKOMKFIHPLP_DIKBPOLKLBM_OFFSET UNITYSDK_OFFSET(0x11660520)
#define DKOMKFIHPLP_AEOKIMBOGKM_OFFSET UNITYSDK_OFFSET(0x11660830)
#define DKOMKFIHPLP_OHPCLEHGCKK_OFFSET UNITYSDK_OFFSET(0x11660A60)

namespace offsets {
struct DKOMKFIHPLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116611E0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1165F4A0u;
    static constexpr int kSlot_LJBCDJNNBJH = 4;
    static constexpr ::std::uintptr_t kRva_JOBFMHJOJHD = 0x1165F640u;
    static constexpr ::std::uintptr_t kRva_ACBJNHPGCAI = 0x1165FA60u;
    static constexpr ::std::uintptr_t kRva_BIHAMIDCKKA = 0x1165FEE0u;
    static constexpr ::std::uintptr_t kRva_DIKBPOLKLBM = 0x11660520u;
    static constexpr ::std::uintptr_t kRva_AEOKIMBOGKM = 0x11660830u;
    static constexpr ::std::uintptr_t kRva_OHPCLEHGCKK = 0x11660A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKOMKFIHPLP_TypeDefinitionIndex = 64635u;
#pragma pack(push, 1)
class DKOMKFIHPLP : public ::BFLILCJMKDB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1165F4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JOBFMHJOJHD = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_JOBFMHJOJHD { static constexpr ::std::uintptr_t rva = 0x1165F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOBFMHJOJHD"; using Fn = Fn_JOBFMHJOJHD; };
    ::System::Void JOBFMHJOJHD(::AIFHJBBDKDC* a1, ::AJEAHAODOHJ* a2, ::FACKCCJFLKM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_JOBFMHJOJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::AJEAHAODOHJ*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_JOBFMHJOJHD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACBJNHPGCAI = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_ACBJNHPGCAI { static constexpr ::std::uintptr_t rva = 0x1165FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACBJNHPGCAI"; using Fn = Fn_ACBJNHPGCAI; };
    ::System::Void ACBJNHPGCAI(::AIFHJBBDKDC* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_ACBJNHPGCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_ACBJNHPGCAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIHAMIDCKKA = ::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>* (*)(void*, ::Il2CppList<::MAOPBKPKCEK*>*, const ::MethodInfo*);
    struct Hook_BIHAMIDCKKA { static constexpr ::std::uintptr_t rva = 0x1165FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHAMIDCKKA"; using Fn = Fn_BIHAMIDCKKA; };
    ::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>* BIHAMIDCKKA(::Il2CppList<::MAOPBKPKCEK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_BIHAMIDCKKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>* (*)(void*, ::Il2CppList<::MAOPBKPKCEK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_BIHAMIDCKKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIKBPOLKLBM = ::System::UInt32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIKBPOLKLBM { static constexpr ::std::uintptr_t rva = 0x11660520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKBPOLKLBM"; using Fn = Fn_DIKBPOLKLBM; };
    static ::System::UInt32 DIKBPOLKLBM(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_DIKBPOLKLBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_DIKBPOLKLBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AEOKIMBOGKM = ::DHNOLGFHFEB (*)(void*, ::MAOPBKPKCEK*, ::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>*, ::Il2CppList<::MAOPBKPKCEK*>*, const ::MethodInfo*);
    struct Hook_AEOKIMBOGKM { static constexpr ::std::uintptr_t rva = 0x11660830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOKIMBOGKM"; using Fn = Fn_AEOKIMBOGKM; };
    ::DHNOLGFHFEB AEOKIMBOGKM(::MAOPBKPKCEK* a1, ::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>* a2, ::Il2CppList<::MAOPBKPKCEK*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_AEOKIMBOGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DHNOLGFHFEB (*)(void*, ::MAOPBKPKCEK*, ::Il2CppDictionary<::MAOPBKPKCEK*, ::Il2CppObject*>*, ::Il2CppList<::MAOPBKPKCEK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_AEOKIMBOGKM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHPCLEHGCKK = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*);
    struct Hook_OHPCLEHGCKK { static constexpr ::std::uintptr_t rva = 0x11660A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPCLEHGCKK"; using Fn = Fn_OHPCLEHGCKK; };
    ::System::Void OHPCLEHGCKK(::AIFHJBBDKDC* a1, ::FACKCCJFLKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOMKFIHPLP_OHPCLEHGCKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::FACKCCJFLKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOMKFIHPLP_OHPCLEHGCKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKOMKFIHPLP) == 0x10, "DKOMKFIHPLP size mismatch");
UNITYSDK_DIAG_POP
