#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAKGBLEMBLN__JJFHNKAEKPA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAKGBLEMBLN__LBEDOHGAFHL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define EAKGBLEMBLN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B10560)
#define EAKGBLEMBLN_CCTOR_OFFSET UNITYSDK_OFFSET(0x14B10570)
#define EAKGBLEMBLN_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x14B0F320)
#define EAKGBLEMBLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B0F670)
#define EAKGBLEMBLN_GBJGAIBJLBB_OFFSET UNITYSDK_OFFSET(0x14B0F390)
#define EAKGBLEMBLN_TICK_OFFSET UNITYSDK_OFFSET(0x14B0F710)
#define EAKGBLEMBLN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14B0FCD0)
#define EAKGBLEMBLN_HFJMKIGBNLP_OFFSET UNITYSDK_OFFSET(0x14B0FC20)
#define EAKGBLEMBLN_PGGCHKDEEAL_OFFSET UNITYSDK_OFFSET(0x14B0FDF0)
#define EAKGBLEMBLN_EJONFCLIPKJ_OFFSET UNITYSDK_OFFSET(0x14B10230)
#define EAKGBLEMBLN_PBGGFOOGNNN_OFFSET UNITYSDK_OFFSET(0x14B103F0)
#define EAKGBLEMBLN_LMGHIKCBGEN_OFFSET UNITYSDK_OFFSET(0x14B10400)
#define EAKGBLEMBLN_OALPGDIOIFD_OFFSET UNITYSDK_OFFSET(0x14B10550)

namespace offsets {
struct EAKGBLEMBLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59265u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKEACAPJDGD = 0x18u;
    static constexpr ::std::size_t kField_DPDJLGOIALF = 0x20u;
    static constexpr ::std::size_t kField_FAGJGLBFEOL = 0x28u;
    static constexpr ::std::size_t kField_CAANFNOMIDF = 0x2Cu;
    static constexpr ::std::size_t kField_NFALAKBANLI = 0x34u;
    static constexpr ::std::size_t kField_JFJJFENJNHI = 0x38u;
    static constexpr ::std::uint32_t kStatic_OHILMHHJGJJ = 0x150C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B10560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x14B10570u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x14B0F320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B0F670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GBJGAIBJLBB = 0x14B0F390u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x14B0F710u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x14B0FCD0u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_HFJMKIGBNLP = 0x14B0FC20u;
    static constexpr ::std::uintptr_t kRva_PGGCHKDEEAL = 0x14B0FDF0u;
    static constexpr ::std::uintptr_t kRva_EJONFCLIPKJ = 0x14B10230u;
    static constexpr ::std::uintptr_t kRva_PBGGFOOGNNN = 0x14B103F0u;
    static constexpr ::std::uintptr_t kRva_LMGHIKCBGEN = 0x14B10400u;
    static constexpr ::std::uintptr_t kRva_OALPGDIOIFD = 0x14B10550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKGBLEMBLN_TypeDefinitionIndex = 59265u;
#pragma pack(push, 1)
class EAKGBLEMBLN : public ::RPG::GameCore::GameComponentBase {
public:
    using JBPKKAPBBLK = ::EAKGBLEMBLN__JBPKKAPBBLK;
    using LBEDOHGAFHL = ::EAKGBLEMBLN__LBEDOHGAFHL;
    using CBGGEGDLOJF = ::EAKGBLEMBLN__CBGGEGDLOJF;
    using JJFHNKAEKPA = ::EAKGBLEMBLN__JJFHNKAEKPA;
    ::CFFPEAALCPH* PKEACAPJDGD; // 0x18
    ::RPG::GameCore::GameEntity* DPDJLGOIALF; // 0x20
    ::System::Boolean FAGJGLBFEOL; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::EAKGBLEMBLN__JJFHNKAEKPA CAANFNOMIDF; // 0x2C
    ::EAKGBLEMBLN__LBEDOHGAFHL NFALAKBANLI; // 0x34
    ::EAKGBLEMBLN__LBEDOHGAFHL JFJJFENJNHI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OHILMHHJGJJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EAKGBLEMBLN_TypeDefinitionIndex, 0x150C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B10560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x14B10570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x14B0F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B0F670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBJGAIBJLBB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GBJGAIBJLBB { static constexpr ::std::uintptr_t rva = 0x14B0F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJGAIBJLBB"; using Fn = Fn_GBJGAIBJLBB; };
    ::System::Void GBJGAIBJLBB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_GBJGAIBJLBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_GBJGAIBJLBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x14B0F710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x14B0FCD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HFJMKIGBNLP = ::CEBMNLPNKFL* (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*);
    struct Hook_HFJMKIGBNLP { static constexpr ::std::uintptr_t rva = 0x14B0FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJMKIGBNLP"; using Fn = Fn_HFJMKIGBNLP; };
    ::CEBMNLPNKFL* HFJMKIGBNLP(::CFFPEAALCPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_HFJMKIGBNLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEBMNLPNKFL* (*)(void*, ::CFFPEAALCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_HFJMKIGBNLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGGCHKDEEAL = ::System::Void (*)(void*, ::CFFPEAALCPH*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGGCHKDEEAL { static constexpr ::std::uintptr_t rva = 0x14B0FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGCHKDEEAL"; using Fn = Fn_PGGCHKDEEAL; };
    ::System::Void PGGCHKDEEAL(::CFFPEAALCPH* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_PGGCHKDEEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFFPEAALCPH*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_PGGCHKDEEAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJONFCLIPKJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EJONFCLIPKJ { static constexpr ::std::uintptr_t rva = 0x14B10230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJONFCLIPKJ"; using Fn = Fn_EJONFCLIPKJ; };
    ::System::Void EJONFCLIPKJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_EJONFCLIPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_EJONFCLIPKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBGGFOOGNNN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PBGGFOOGNNN { static constexpr ::std::uintptr_t rva = 0x14B103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGGFOOGNNN"; using Fn = Fn_PBGGFOOGNNN; };
    ::System::Boolean PBGGFOOGNNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_PBGGFOOGNNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_PBGGFOOGNNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMGHIKCBGEN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMGHIKCBGEN { static constexpr ::std::uintptr_t rva = 0x14B10400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGHIKCBGEN"; using Fn = Fn_LMGHIKCBGEN; };
    ::System::Void LMGHIKCBGEN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LMGHIKCBGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LMGHIKCBGEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OALPGDIOIFD = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_OALPGDIOIFD { static constexpr ::std::uintptr_t rva = 0x14B10550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALPGDIOIFD"; using Fn = Fn_OALPGDIOIFD; };
    ::RPG::GameCore::GameEntity* OALPGDIOIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_OALPGDIOIFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_OALPGDIOIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKGBLEMBLN) == 0x40, "EAKGBLEMBLN size mismatch");
static_assert(offsetof(EAKGBLEMBLN, PKEACAPJDGD) == 0x18, "EAKGBLEMBLN.PKEACAPJDGD offset mismatch");
static_assert(offsetof(EAKGBLEMBLN, DPDJLGOIALF) == 0x20, "EAKGBLEMBLN.DPDJLGOIALF offset mismatch");
static_assert(offsetof(EAKGBLEMBLN, FAGJGLBFEOL) == 0x28, "EAKGBLEMBLN.FAGJGLBFEOL offset mismatch");
static_assert(offsetof(EAKGBLEMBLN, CAANFNOMIDF) == 0x2C, "EAKGBLEMBLN.CAANFNOMIDF offset mismatch");
static_assert(offsetof(EAKGBLEMBLN, NFALAKBANLI) == 0x34, "EAKGBLEMBLN.NFALAKBANLI offset mismatch");
static_assert(offsetof(EAKGBLEMBLN, JFJJFENJNHI) == 0x38, "EAKGBLEMBLN.JFJJFENJNHI offset mismatch");
UNITYSDK_DIAG_POP
