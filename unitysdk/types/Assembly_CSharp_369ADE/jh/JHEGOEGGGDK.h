#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGLKJLLMHBN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JHEGOEGGGDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B4570)
#define JHEGOEGGGDK_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0xC0B25E0)
#define JHEGOEGGGDK_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0xC0B2670)
#define JHEGOEGGGDK_REBUILD_OFFSET UNITYSDK_OFFSET(0xC0B2E00)
#define JHEGOEGGGDK_NMNKCDIOPKH_OFFSET UNITYSDK_OFFSET(0xC0B3000)
#define JHEGOEGGGDK_KCPBKEBGDPG_OFFSET UNITYSDK_OFFSET(0xC0B3170)
#define JHEGOEGGGDK_OKGOINJDHNL_OFFSET UNITYSDK_OFFSET(0xC0B2FA0)
#define JHEGOEGGGDK_FLKGLBJCJMA_OFFSET UNITYSDK_OFFSET(0xC0B3960)
#define JHEGOEGGGDK_FOFOBCGPODK_OFFSET UNITYSDK_OFFSET(0xC0B3F10)
#define JHEGOEGGGDK_GFLJKFDIBNG_OFFSET UNITYSDK_OFFSET(0xC0B3E60)
#define JHEGOEGGGDK_JEGBJPHEHOI_OFFSET UNITYSDK_OFFSET(0xC0B4480)
#define JHEGOEGGGDK_DMLANLDOHOD_OFFSET UNITYSDK_OFFSET(0xC0B3290)

namespace offsets {
struct JHEGOEGGGDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65332u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMEJDDNOIDM = 0x28u;
    static constexpr ::std::size_t kField_PEELEAMPBPP = 0x30u;
    static constexpr ::std::size_t kField_LOPPLJEGLFO = 0x38u;
    static constexpr ::std::size_t kField_PEEAFBINELO = 0x40u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B4570u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0xC0B25E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0xC0B2670u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xC0B2E00u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_NMNKCDIOPKH = 0xC0B3000u;
    static constexpr ::std::uintptr_t kRva_KCPBKEBGDPG = 0xC0B3170u;
    static constexpr ::std::uintptr_t kRva_OKGOINJDHNL = 0xC0B2FA0u;
    static constexpr ::std::uintptr_t kRva_FLKGLBJCJMA = 0xC0B3960u;
    static constexpr ::std::uintptr_t kRva_FOFOBCGPODK = 0xC0B3F10u;
    static constexpr ::std::uintptr_t kRva_GFLJKFDIBNG = 0xC0B3E60u;
    static constexpr ::std::uintptr_t kRva_JEGBJPHEHOI = 0xC0B4480u;
    static constexpr ::std::uintptr_t kRva_DMLANLDOHOD = 0xC0B3290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHEGOEGGGDK_TypeDefinitionIndex = 65332u;
#pragma pack(push, 1)
class JHEGOEGGGDK : public ::GGLKJLLMHBN {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* BMEJDDNOIDM; // 0x28
    ::Il2CppDictionary<::KGHMBCLFFLG*, ::System::UInt32>* PEELEAMPBPP; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* LOPPLJEGLFO; // 0x38
    ::APGJODNAGHB* PEEAFBINELO; // 0x40
    ::std::uint8_t FFFFJCOACPK[0x8]; // 0x48 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::APGJODNAGHB*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0xC0B25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::APGJODNAGHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGJODNAGHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0xC0B2670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xC0B2E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NMNKCDIOPKH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NMNKCDIOPKH { static constexpr ::std::uintptr_t rva = 0xC0B3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNKCDIOPKH"; using Fn = Fn_NMNKCDIOPKH; };
    ::System::Void NMNKCDIOPKH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_NMNKCDIOPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_NMNKCDIOPKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPBKEBGDPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCPBKEBGDPG { static constexpr ::std::uintptr_t rva = 0xC0B3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPBKEBGDPG"; using Fn = Fn_KCPBKEBGDPG; };
    ::System::Void KCPBKEBGDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_KCPBKEBGDPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_KCPBKEBGDPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKGOINJDHNL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKGOINJDHNL { static constexpr ::std::uintptr_t rva = 0xC0B2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGOINJDHNL"; using Fn = Fn_OKGOINJDHNL; };
    ::System::Void OKGOINJDHNL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_OKGOINJDHNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_OKGOINJDHNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLKGLBJCJMA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLKGLBJCJMA { static constexpr ::std::uintptr_t rva = 0xC0B3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKGLBJCJMA"; using Fn = Fn_FLKGLBJCJMA; };
    ::System::Void FLKGLBJCJMA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_FLKGLBJCJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_FLKGLBJCJMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOFOBCGPODK = ::System::Void (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*);
    struct Hook_FOFOBCGPODK { static constexpr ::std::uintptr_t rva = 0xC0B3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFOBCGPODK"; using Fn = Fn_FOFOBCGPODK; };
    ::System::Void FOFOBCGPODK(::KGHMBCLFFLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_FOFOBCGPODK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGHMBCLFFLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_FOFOBCGPODK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLJKFDIBNG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFLJKFDIBNG { static constexpr ::std::uintptr_t rva = 0xC0B3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLJKFDIBNG"; using Fn = Fn_GFLJKFDIBNG; };
    ::System::Void GFLJKFDIBNG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_GFLJKFDIBNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_GFLJKFDIBNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEGBJPHEHOI = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JEGBJPHEHOI { static constexpr ::std::uintptr_t rva = 0xC0B4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGBJPHEHOI"; using Fn = Fn_JEGBJPHEHOI; };
    ::System::Void JEGBJPHEHOI(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_JEGBJPHEHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_JEGBJPHEHOI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMLANLDOHOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMLANLDOHOD { static constexpr ::std::uintptr_t rva = 0xC0B3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLANLDOHOD"; using Fn = Fn_DMLANLDOHOD; };
    ::System::Void DMLANLDOHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEGOEGGGDK_DMLANLDOHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEGOEGGGDK_DMLANLDOHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHEGOEGGGDK) == 0x50, "JHEGOEGGGDK size mismatch");
static_assert(offsetof(JHEGOEGGGDK, BMEJDDNOIDM) == 0x28, "JHEGOEGGGDK.BMEJDDNOIDM offset mismatch");
static_assert(offsetof(JHEGOEGGGDK, PEELEAMPBPP) == 0x30, "JHEGOEGGGDK.PEELEAMPBPP offset mismatch");
static_assert(offsetof(JHEGOEGGGDK, LOPPLJEGLFO) == 0x38, "JHEGOEGGGDK.LOPPLJEGLFO offset mismatch");
static_assert(offsetof(JHEGOEGGGDK, PEEAFBINELO) == 0x40, "JHEGOEGGGDK.PEEAFBINELO offset mismatch");
static_assert(offsetof(JHEGOEGGGDK, FFFFJCOACPK) == 0x48, "JHEGOEGGGDK.FFFFJCOACPK offset mismatch");
UNITYSDK_DIAG_POP
