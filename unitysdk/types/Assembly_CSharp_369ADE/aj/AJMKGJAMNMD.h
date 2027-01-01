#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJMKGJAMNMD_CTOR_OFFSET UNITYSDK_OFFSET(0x16D11C30)
#define AJMKGJAMNMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D139A0)
#define AJMKGJAMNMD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16D11DB0)
#define AJMKGJAMNMD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16D12980)
#define AJMKGJAMNMD_JHBJFGADLEI_OFFSET UNITYSDK_OFFSET(0x16D12000)
#define AJMKGJAMNMD_CKLNEDLEAEB_OFFSET UNITYSDK_OFFSET(0x16D12510)
#define AJMKGJAMNMD_HGKHOBDLGAN_OFFSET UNITYSDK_OFFSET(0x16D12DA0)
#define AJMKGJAMNMD_MEPLDBFBOPE_OFFSET UNITYSDK_OFFSET(0x16D12EF0)
#define AJMKGJAMNMD_OCCOPPKLBBN_OFFSET UNITYSDK_OFFSET(0x16D12FD0)
#define AJMKGJAMNMD_HBGFFIMHJBK_OFFSET UNITYSDK_OFFSET(0x16D12D00)
#define AJMKGJAMNMD_LHMCCKPHNAP_OFFSET UNITYSDK_OFFSET(0x16D11F80)
#define AJMKGJAMNMD_GBKJDANACMM_OFFSET UNITYSDK_OFFSET(0x16D131C0)
#define AJMKGJAMNMD_KKHINELJOAD_OFFSET UNITYSDK_OFFSET(0x16D134D0)
#define AJMKGJAMNMD_CBGIEHNOGGC_OFFSET UNITYSDK_OFFSET(0x16D13660)
#define AJMKGJAMNMD_MNCFGDLINJB_OFFSET UNITYSDK_OFFSET(0x16D13920)

namespace offsets {
struct AJMKGJAMNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80393u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNLBDCGGOC = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_AOOEKNAAKBH = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_CJKEOKDMINK = 0x30u;
    static constexpr ::std::size_t kField_KKHAOECDOEC = 0x38u;
    static constexpr ::std::size_t kField_OOLMHABGKPC = 0x3Cu;
    static constexpr ::std::size_t kField_FHACDJADCEK = 0x40u;
    static constexpr ::std::size_t kField_CMIJNMIOLMA = 0x41u;
    static constexpr ::std::size_t kField_MOOFJKJEPKD = 0x42u;
    static constexpr ::std::size_t kField_JEGDCHEIEAK = 0x44u;
    static constexpr ::std::size_t kField_ENLILBBFANB = 0x48u;
    static constexpr ::std::uint32_t kStatic_CFBBDBLLJHG = 0x316B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D11C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D139A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x16D11DB0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16D12980u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_JHBJFGADLEI = 0x16D12000u;
    static constexpr ::std::uintptr_t kRva_CKLNEDLEAEB = 0x16D12510u;
    static constexpr ::std::uintptr_t kRva_HGKHOBDLGAN = 0x16D12DA0u;
    static constexpr ::std::uintptr_t kRva_MEPLDBFBOPE = 0x16D12EF0u;
    static constexpr ::std::uintptr_t kRva_OCCOPPKLBBN = 0x16D12FD0u;
    static constexpr ::std::uintptr_t kRva_HBGFFIMHJBK = 0x16D12D00u;
    static constexpr ::std::uintptr_t kRva_LHMCCKPHNAP = 0x16D11F80u;
    static constexpr ::std::uintptr_t kRva_GBKJDANACMM = 0x16D131C0u;
    static constexpr ::std::uintptr_t kRva_KKHINELJOAD = 0x16D134D0u;
    static constexpr ::std::uintptr_t kRva_CBGIEHNOGGC = 0x16D13660u;
    static constexpr ::std::uintptr_t kRva_MNCFGDLINJB = 0x16D13920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJMKGJAMNMD_TypeDefinitionIndex = 80393u;
#pragma pack(push, 1)
class AJMKGJAMNMD : public ::Il2CppObject {
public:
    ::Il2CppList<::INMMPMDELKE*>* CFNLBDCGGOC; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::Boolean>* AOOEKNAAKBH; // 0x20
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x28
    ::Il2CppObject* CJKEOKDMINK; // 0x30
    ::System::Int32 KKHAOECDOEC; // 0x38
    ::System::Int32 OOLMHABGKPC; // 0x3C
    ::System::Boolean FHACDJADCEK; // 0x40
    ::System::Boolean CMIJNMIOLMA; // 0x41
    ::System::Boolean MOOFJKJEPKD; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Int32 JEGDCHEIEAK; // 0x44
    ::System::Int32 ENLILBBFANB; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithIntData** StaticGet_CFBBDBLLJHG() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithIntData**>(::Il2CppClass::GetStaticFieldFromIndex(AJMKGJAMNMD_TypeDefinitionIndex, 0x316B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D11C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D139A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x16D11DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16D12980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JHBJFGADLEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHBJFGADLEI { static constexpr ::std::uintptr_t rva = 0x16D12000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBJFGADLEI"; using Fn = Fn_JHBJFGADLEI; };
    ::System::Void JHBJFGADLEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_JHBJFGADLEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_JHBJFGADLEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKLNEDLEAEB = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CKLNEDLEAEB { static constexpr ::std::uintptr_t rva = 0x16D12510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKLNEDLEAEB"; using Fn = Fn_CKLNEDLEAEB; };
    ::System::Void CKLNEDLEAEB(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_CKLNEDLEAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_CKLNEDLEAEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGKHOBDLGAN = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HGKHOBDLGAN { static constexpr ::std::uintptr_t rva = 0x16D12DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKHOBDLGAN"; using Fn = Fn_HGKHOBDLGAN; };
    ::System::Boolean HGKHOBDLGAN(::INMMPMDELKE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_HGKHOBDLGAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_HGKHOBDLGAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEPLDBFBOPE = ::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_MEPLDBFBOPE { static constexpr ::std::uintptr_t rva = 0x16D12EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPLDBFBOPE"; using Fn = Fn_MEPLDBFBOPE; };
    ::System::Boolean MEPLDBFBOPE(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_MEPLDBFBOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_MEPLDBFBOPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCCOPPKLBBN = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OCCOPPKLBBN { static constexpr ::std::uintptr_t rva = 0x16D12FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCOPPKLBBN"; using Fn = Fn_OCCOPPKLBBN; };
    ::System::Boolean OCCOPPKLBBN(::INMMPMDELKE* a1, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask a2, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask a3, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_OCCOPPKLBBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::RPG::GameCore::FourRotateVoxelCameraDirectionMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_OCCOPPKLBBN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HBGFFIMHJBK = ::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBGFFIMHJBK { static constexpr ::std::uintptr_t rva = 0x16D12D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGFFIMHJBK"; using Fn = Fn_HBGFFIMHJBK; };
    ::RPG::GameCore::FourRotateVoxelCameraDirectionMask HBGFFIMHJBK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_HBGFFIMHJBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FourRotateVoxelCameraDirectionMask (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_HBGFFIMHJBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHMCCKPHNAP = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LHMCCKPHNAP { static constexpr ::std::uintptr_t rva = 0x16D11F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMCCKPHNAP"; using Fn = Fn_LHMCCKPHNAP; };
    ::System::Boolean LHMCCKPHNAP(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_LHMCCKPHNAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_LHMCCKPHNAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBKJDANACMM = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GBKJDANACMM { static constexpr ::std::uintptr_t rva = 0x16D131C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKJDANACMM"; using Fn = Fn_GBKJDANACMM; };
    ::System::Boolean GBKJDANACMM(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_GBKJDANACMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_GBKJDANACMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHINELJOAD = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_KKHINELJOAD { static constexpr ::std::uintptr_t rva = 0x16D134D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHINELJOAD"; using Fn = Fn_KKHINELJOAD; };
    ::System::Boolean KKHINELJOAD(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_KKHINELJOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_KKHINELJOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBGIEHNOGGC = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CBGIEHNOGGC { static constexpr ::std::uintptr_t rva = 0x16D13660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGIEHNOGGC"; using Fn = Fn_CBGIEHNOGGC; };
    ::System::Boolean CBGIEHNOGGC(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_CBGIEHNOGGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_CBGIEHNOGGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNCFGDLINJB = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNCFGDLINJB { static constexpr ::std::uintptr_t rva = 0x16D13920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNCFGDLINJB"; using Fn = Fn_MNCFGDLINJB; };
    ::System::Int32 MNCFGDLINJB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMKGJAMNMD_MNCFGDLINJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMKGJAMNMD_MNCFGDLINJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJMKGJAMNMD) == 0x50, "AJMKGJAMNMD size mismatch");
static_assert(offsetof(AJMKGJAMNMD, CFNLBDCGGOC) == 0x10, "AJMKGJAMNMD.CFNLBDCGGOC offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, FKINCGODJEP) == 0x18, "AJMKGJAMNMD.FKINCGODJEP offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, AOOEKNAAKBH) == 0x20, "AJMKGJAMNMD.AOOEKNAAKBH offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, PDENFEFCAGN) == 0x28, "AJMKGJAMNMD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, CJKEOKDMINK) == 0x30, "AJMKGJAMNMD.CJKEOKDMINK offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, KKHAOECDOEC) == 0x38, "AJMKGJAMNMD.KKHAOECDOEC offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, OOLMHABGKPC) == 0x3C, "AJMKGJAMNMD.OOLMHABGKPC offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, FHACDJADCEK) == 0x40, "AJMKGJAMNMD.FHACDJADCEK offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, CMIJNMIOLMA) == 0x41, "AJMKGJAMNMD.CMIJNMIOLMA offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, MOOFJKJEPKD) == 0x42, "AJMKGJAMNMD.MOOFJKJEPKD offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, JEGDCHEIEAK) == 0x44, "AJMKGJAMNMD.JEGDCHEIEAK offset mismatch");
static_assert(offsetof(AJMKGJAMNMD, ENLILBBFANB) == 0x48, "AJMKGJAMNMD.ENLILBBFANB offset mismatch");
UNITYSDK_DIAG_POP
