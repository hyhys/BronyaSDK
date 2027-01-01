#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKMGOCGOCPO__JFFEPJDJAMJ.h"

#define FKMGOCGOCPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1726A910)
#define FKMGOCGOCPO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1726A9B0)
#define FKMGOCGOCPO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1726AAC0)
#define FKMGOCGOCPO_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x1726AC20)
#define FKMGOCGOCPO_OJPAPNHNCAB_OFFSET UNITYSDK_OFFSET(0x1726B720)
#define FKMGOCGOCPO_JAHFNGDEOOJ_OFFSET UNITYSDK_OFFSET(0x1726BDE0)
#define FKMGOCGOCPO_CKFFKNIOCCO_OFFSET UNITYSDK_OFFSET(0x1726B440)
#define FKMGOCGOCPO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1726CC20)
#define FKMGOCGOCPO_LOMALBDODND_OFFSET UNITYSDK_OFFSET(0x1726CF40)
#define FKMGOCGOCPO_CEEPEOCNBHO_OFFSET UNITYSDK_OFFSET(0x1726D430)
#define FKMGOCGOCPO_DAHOGGKFBEO_OFFSET UNITYSDK_OFFSET(0x1726B5E0)
#define FKMGOCGOCPO_JLCKBAFOGAL_OFFSET UNITYSDK_OFFSET(0x1726CDF0)
#define FKMGOCGOCPO_CDBOHKLHKJN_OFFSET UNITYSDK_OFFSET(0x1726C600)
#define FKMGOCGOCPO_NNPMGJLGHKO_OFFSET UNITYSDK_OFFSET(0x1726C760)
#define FKMGOCGOCPO_GGNBALFOIKJ_OFFSET UNITYSDK_OFFSET(0x1726C860)
#define FKMGOCGOCPO_JFIJELGMJDC_OFFSET UNITYSDK_OFFSET(0x1726C920)
#define FKMGOCGOCPO_AKOGNNCLGFI_OFFSET UNITYSDK_OFFSET(0x1726C680)

namespace offsets {
struct FKMGOCGOCPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIIINOJFCJK = 0x10u;
    static constexpr ::std::size_t kField_EPEIALPNBOG = 0x18u;
    static constexpr ::std::size_t kField_EDKLKPCKJCL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726A910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1726A9B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1726AAC0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x1726AC20u;
    static constexpr ::std::uintptr_t kRva_OJPAPNHNCAB = 0x1726B720u;
    static constexpr ::std::uintptr_t kRva_JAHFNGDEOOJ = 0x1726BDE0u;
    static constexpr ::std::uintptr_t kRva_CKFFKNIOCCO = 0x1726B440u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1726CC20u;
    static constexpr ::std::uintptr_t kRva_LOMALBDODND = 0x1726CF40u;
    static constexpr ::std::uintptr_t kRva_CEEPEOCNBHO = 0x1726D430u;
    static constexpr ::std::uintptr_t kRva_DAHOGGKFBEO = 0x1726B5E0u;
    static constexpr ::std::uintptr_t kRva_JLCKBAFOGAL = 0x1726CDF0u;
    static constexpr ::std::uintptr_t kRva_CDBOHKLHKJN = 0x1726C600u;
    static constexpr ::std::uintptr_t kRva_NNPMGJLGHKO = 0x1726C760u;
    static constexpr ::std::uintptr_t kRva_GGNBALFOIKJ = 0x1726C860u;
    static constexpr ::std::uintptr_t kRva_JFIJELGMJDC = 0x1726C920u;
    static constexpr ::std::uintptr_t kRva_AKOGNNCLGFI = 0x1726C680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMGOCGOCPO_TypeDefinitionIndex = 58242u;
#pragma pack(push, 1)
class FKMGOCGOCPO : public ::Il2CppObject {
public:
    using JFFEPJDJAMJ = ::FKMGOCGOCPO__JFFEPJDJAMJ;
    using u_u_c_u_DisplayClass6_0 = ::FKMGOCGOCPO__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>*>* IIIINOJFCJK; // 0x10
    ::Il2CppList<::OBCBNMHLAJA*>* EPEIALPNBOG; // 0x18
    ::System::UInt64 EDKLKPCKJCL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1726A9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1726AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>*, ::RPG::GameCore::TaskContext*, ::LDMKDJJLOIL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x1726AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::String* a1, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>* a2, ::RPG::GameCore::TaskContext* a3, ::LDMKDJJLOIL* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>*, ::RPG::GameCore::TaskContext*, ::LDMKDJJLOIL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OJPAPNHNCAB = ::System::Void (*)(void*, ::LDMKDJJLOIL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OJPAPNHNCAB { static constexpr ::std::uintptr_t rva = 0x1726B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPAPNHNCAB"; using Fn = Fn_OJPAPNHNCAB; };
    ::System::Void OJPAPNHNCAB(::LDMKDJJLOIL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_OJPAPNHNCAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMKDJJLOIL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_OJPAPNHNCAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAHFNGDEOOJ = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JAHFNGDEOOJ { static constexpr ::std::uintptr_t rva = 0x1726BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHFNGDEOOJ"; using Fn = Fn_JAHFNGDEOOJ; };
    ::System::Void JAHFNGDEOOJ(::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_JAHFNGDEOOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Int32>*>*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_JAHFNGDEOOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CKFFKNIOCCO = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventEntry*>*, const ::MethodInfo*);
    struct Hook_CKFFKNIOCCO { static constexpr ::std::uintptr_t rva = 0x1726B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFFKNIOCCO"; using Fn = Fn_CKFFKNIOCCO; };
    ::Il2CppObject* CKFFKNIOCCO(::System::String* a1, ::Il2CppArray<::RPG::GameCore::AnimGroupEventEntry*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_CKFFKNIOCCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_CKFFKNIOCCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1726CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOMALBDODND = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Int32, ::RPG::GameCore::AnimGroupTransitState, const ::MethodInfo*);
    struct Hook_LOMALBDODND { static constexpr ::std::uintptr_t rva = 0x1726CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMALBDODND"; using Fn = Fn_LOMALBDODND; };
    ::System::Void LOMALBDODND(::System::Boolean a1, ::System::Boolean a2, ::System::Single a3, ::System::Int32 a4, ::RPG::GameCore::AnimGroupTransitState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_LOMALBDODND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Int32, ::RPG::GameCore::AnimGroupTransitState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_LOMALBDODND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CEEPEOCNBHO = ::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CEEPEOCNBHO { static constexpr ::std::uintptr_t rva = 0x1726D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEPEOCNBHO"; using Fn = Fn_CEEPEOCNBHO; };
    ::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* CEEPEOCNBHO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_CEEPEOCNBHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_CEEPEOCNBHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAHOGGKFBEO = ::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DAHOGGKFBEO { static constexpr ::std::uintptr_t rva = 0x1726B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHOGGKFBEO"; using Fn = Fn_DAHOGGKFBEO; };
    ::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* DAHOGGKFBEO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_DAHOGGKFBEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FKMGOCGOCPO__JFFEPJDJAMJ>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_DAHOGGKFBEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLCKBAFOGAL = ::System::UInt64 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLCKBAFOGAL { static constexpr ::std::uintptr_t rva = 0x1726CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCKBAFOGAL"; using Fn = Fn_JLCKBAFOGAL; };
    ::System::UInt64 JLCKBAFOGAL(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_JLCKBAFOGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_JLCKBAFOGAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDBOHKLHKJN = ::System::UInt64 (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CDBOHKLHKJN { static constexpr ::std::uintptr_t rva = 0x1726C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBOHKLHKJN"; using Fn = Fn_CDBOHKLHKJN; };
    ::System::UInt64 CDBOHKLHKJN(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_CDBOHKLHKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_CDBOHKLHKJN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNPMGJLGHKO = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NNPMGJLGHKO { static constexpr ::std::uintptr_t rva = 0x1726C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPMGJLGHKO"; using Fn = Fn_NNPMGJLGHKO; };
    ::System::Void NNPMGJLGHKO(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_NNPMGJLGHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_NNPMGJLGHKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGNBALFOIKJ = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GGNBALFOIKJ { static constexpr ::std::uintptr_t rva = 0x1726C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGNBALFOIKJ"; using Fn = Fn_GGNBALFOIKJ; };
    ::System::Void GGNBALFOIKJ(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_GGNBALFOIKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_GGNBALFOIKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFIJELGMJDC = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::RPG::GameCore::AnimGroupTransitState, ::Il2CppList<::System::Int32>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_JFIJELGMJDC { static constexpr ::std::uintptr_t rva = 0x1726C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIJELGMJDC"; using Fn = Fn_JFIJELGMJDC; };
    ::System::Void JFIJELGMJDC(::System::Int32 a1, ::System::Single a2, ::RPG::GameCore::AnimGroupTransitState a3, ::Il2CppList<::System::Int32>* a4, ::System::UInt64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_JFIJELGMJDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::RPG::GameCore::AnimGroupTransitState, ::Il2CppList<::System::Int32>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_JFIJELGMJDC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AKOGNNCLGFI = ::System::Boolean (*)(::FKMGOCGOCPO__JFFEPJDJAMJ, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AKOGNNCLGFI { static constexpr ::std::uintptr_t rva = 0x1726C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOGNNCLGFI"; using Fn = Fn_AKOGNNCLGFI; };
    static ::System::Boolean AKOGNNCLGFI(::FKMGOCGOCPO__JFFEPJDJAMJ a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMGOCGOCPO_AKOGNNCLGFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FKMGOCGOCPO__JFFEPJDJAMJ, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMGOCGOCPO_AKOGNNCLGFI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMGOCGOCPO) == 0x28, "FKMGOCGOCPO size mismatch");
static_assert(offsetof(FKMGOCGOCPO, IIIINOJFCJK) == 0x10, "FKMGOCGOCPO.IIIINOJFCJK offset mismatch");
static_assert(offsetof(FKMGOCGOCPO, EPEIALPNBOG) == 0x18, "FKMGOCGOCPO.EPEIALPNBOG offset mismatch");
static_assert(offsetof(FKMGOCGOCPO, EDKLKPCKJCL) == 0x20, "FKMGOCGOCPO.EDKLKPCKJCL offset mismatch");
UNITYSDK_DIAG_POP
