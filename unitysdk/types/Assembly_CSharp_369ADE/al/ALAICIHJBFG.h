#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALAICIHJBFG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3C950)
#define ALAICIHJBFG_OMCPGPADEIP_OFFSET UNITYSDK_OFFSET(0x16D3C960)
#define ALAICIHJBFG_HJKKBAFOFHP_OFFSET UNITYSDK_OFFSET(0x16D3CAA0)
#define ALAICIHJBFG_NNKLDODLBNP_OFFSET UNITYSDK_OFFSET(0x16D3CBB0)
#define ALAICIHJBFG_EKKAEGBDDAO_OFFSET UNITYSDK_OFFSET(0x16D3CC10)
#define ALAICIHJBFG_CADOANPEKMF_OFFSET UNITYSDK_OFFSET(0x16D3CCE0)
#define ALAICIHJBFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D3D410)
#define ALAICIHJBFG_JCGLGJMKOAB_OFFSET UNITYSDK_OFFSET(0x16D3D4D0)
#define ALAICIHJBFG_FFOCKMDNMKP_OFFSET UNITYSDK_OFFSET(0x16D3D5C0)
#define ALAICIHJBFG_EPPPFEDJKEN_OFFSET UNITYSDK_OFFSET(0x16D3D100)
#define ALAICIHJBFG_ENAFKFCOEFF_OFFSET UNITYSDK_OFFSET(0x16D3D1E0)

namespace offsets {
struct ALAICIHJBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78862u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMBMMEIDNHM = 0x10u;
    static constexpr ::std::size_t kField_BFMCDPGPLNK = 0x18u;
    static constexpr ::std::size_t kField_CKCHMOOIPAA = 0x19u;
    static constexpr ::std::size_t kField_DFHMPHMOHJM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3C950u;
    static constexpr ::std::uintptr_t kRva_OMCPGPADEIP = 0x16D3C960u;
    static constexpr ::std::uintptr_t kRva_HJKKBAFOFHP = 0x16D3CAA0u;
    static constexpr ::std::uintptr_t kRva_NNKLDODLBNP = 0x16D3CBB0u;
    static constexpr ::std::uintptr_t kRva_EKKAEGBDDAO = 0x16D3CC10u;
    static constexpr ::std::uintptr_t kRva_CADOANPEKMF = 0x16D3CCE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D3D410u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JCGLGJMKOAB = 0x16D3D4D0u;
    static constexpr ::std::uintptr_t kRva_FFOCKMDNMKP = 0x16D3D5C0u;
    static constexpr ::std::uintptr_t kRva_EPPPFEDJKEN = 0x16D3D100u;
    static constexpr ::std::uintptr_t kRva_ENAFKFCOEFF = 0x16D3D1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALAICIHJBFG_TypeDefinitionIndex = 78862u;
#pragma pack(push, 1)
class ALAICIHJBFG : public ::Il2CppObject {
public:
    using u_u_c = ::ALAICIHJBFG__u_u_c;
    ::GNGFAOHODAP* GMBMMEIDNHM; // 0x10
    ::System::Boolean BFMCDPGPLNK; // 0x18
    ::System::Boolean CKCHMOOIPAA; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 DFHMPHMOHJM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::GNGFAOHODAP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::GNGFAOHODAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::GNGFAOHODAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMCPGPADEIP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMCPGPADEIP { static constexpr ::std::uintptr_t rva = 0x16D3C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCPGPADEIP"; using Fn = Fn_OMCPGPADEIP; };
    ::System::Void OMCPGPADEIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_OMCPGPADEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_OMCPGPADEIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJKKBAFOFHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJKKBAFOFHP { static constexpr ::std::uintptr_t rva = 0x16D3CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKKBAFOFHP"; using Fn = Fn_HJKKBAFOFHP; };
    ::System::Void HJKKBAFOFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_HJKKBAFOFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_HJKKBAFOFHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNKLDODLBNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNKLDODLBNP { static constexpr ::std::uintptr_t rva = 0x16D3CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKLDODLBNP"; using Fn = Fn_NNKLDODLBNP; };
    ::System::Void NNKLDODLBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_NNKLDODLBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_NNKLDODLBNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKAEGBDDAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EKKAEGBDDAO { static constexpr ::std::uintptr_t rva = 0x16D3CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKAEGBDDAO"; using Fn = Fn_EKKAEGBDDAO; };
    ::System::Void EKKAEGBDDAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_EKKAEGBDDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_EKKAEGBDDAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CADOANPEKMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CADOANPEKMF { static constexpr ::std::uintptr_t rva = 0x16D3CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADOANPEKMF"; using Fn = Fn_CADOANPEKMF; };
    ::System::Void CADOANPEKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_CADOANPEKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_CADOANPEKMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D3D410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCGLGJMKOAB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCGLGJMKOAB { static constexpr ::std::uintptr_t rva = 0x16D3D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGLGJMKOAB"; using Fn = Fn_JCGLGJMKOAB; };
    ::System::Void JCGLGJMKOAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_JCGLGJMKOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_JCGLGJMKOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFOCKMDNMKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FFOCKMDNMKP { static constexpr ::std::uintptr_t rva = 0x16D3D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOCKMDNMKP"; using Fn = Fn_FFOCKMDNMKP; };
    ::System::Void FFOCKMDNMKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_FFOCKMDNMKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_FFOCKMDNMKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPPFEDJKEN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPPPFEDJKEN { static constexpr ::std::uintptr_t rva = 0x16D3D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPPFEDJKEN"; using Fn = Fn_EPPPFEDJKEN; };
    ::System::UInt32 EPPPFEDJKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_EPPPFEDJKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_EPPPFEDJKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENAFKFCOEFF = ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ENAFKFCOEFF { static constexpr ::std::uintptr_t rva = 0x16D3D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAFKFCOEFF"; using Fn = Fn_ENAFKFCOEFF; };
    ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>* ENAFKFCOEFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAICIHJBFG_ENAFKFCOEFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAICIHJBFG_ENAFKFCOEFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALAICIHJBFG) == 0x20, "ALAICIHJBFG size mismatch");
static_assert(offsetof(ALAICIHJBFG, GMBMMEIDNHM) == 0x10, "ALAICIHJBFG.GMBMMEIDNHM offset mismatch");
static_assert(offsetof(ALAICIHJBFG, BFMCDPGPLNK) == 0x18, "ALAICIHJBFG.BFMCDPGPLNK offset mismatch");
static_assert(offsetof(ALAICIHJBFG, CKCHMOOIPAA) == 0x19, "ALAICIHJBFG.CKCHMOOIPAA offset mismatch");
static_assert(offsetof(ALAICIHJBFG, DFHMPHMOHJM) == 0x1C, "ALAICIHJBFG.DFHMPHMOHJM offset mismatch");
UNITYSDK_DIAG_POP
