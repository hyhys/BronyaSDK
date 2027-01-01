#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADBMFDNMBIJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JAJPDPAHFOA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF617F0)
#define JAJPDPAHFOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF61950)
#define JAJPDPAHFOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF61B50)
#define JAJPDPAHFOA_JEGGLPJGNCF_OFFSET UNITYSDK_OFFSET(0xBF648C0)
#define JAJPDPAHFOA_LOECAPMLACO_OFFSET UNITYSDK_OFFSET(0xBF63A40)
#define JAJPDPAHFOA_LAJFIMAFDJF_OFFSET UNITYSDK_OFFSET(0xBF64070)
#define JAJPDPAHFOA_DINFDBMMMCD_OFFSET UNITYSDK_OFFSET(0xBF63800)
#define JAJPDPAHFOA_GAKKBJAPCKI_OFFSET UNITYSDK_OFFSET(0xBF63710)
#define JAJPDPAHFOA_HLIKBEBHGEF_OFFSET UNITYSDK_OFFSET(0xBF64680)
#define JAJPDPAHFOA_BFCDKOEAHPL_OFFSET UNITYSDK_OFFSET(0xBF64380)
#define JAJPDPAHFOA_NLCAFABBKEH_OFFSET UNITYSDK_OFFSET(0xBF64480)
#define JAJPDPAHFOA_EBAKJENHODH_OFFSET UNITYSDK_OFFSET(0xBF64580)
#define JAJPDPAHFOA_COEBCFILCIH_OFFSET UNITYSDK_OFFSET(0xBF64B80)

namespace offsets {
struct JAJPDPAHFOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57114u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNAOJIPAENO = 0x28u;
    static constexpr ::std::size_t kField_NIMNFGDDPFG = 0x30u;
    static constexpr ::std::size_t kField_EEMDJJPDGKH = 0x38u;
    static constexpr ::std::size_t kField_MACKGFGJMLE = 0x40u;
    static constexpr ::std::size_t kField_BCEOFGNHABE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF617F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF61950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF61B50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JEGGLPJGNCF = 0xBF648C0u;
    static constexpr ::std::uintptr_t kRva_LOECAPMLACO = 0xBF63A40u;
    static constexpr ::std::uintptr_t kRva_LAJFIMAFDJF = 0xBF64070u;
    static constexpr ::std::uintptr_t kRva_DINFDBMMMCD = 0xBF63800u;
    static constexpr ::std::uintptr_t kRva_GAKKBJAPCKI = 0xBF63710u;
    static constexpr ::std::uintptr_t kRva_HLIKBEBHGEF = 0xBF64680u;
    static constexpr ::std::uintptr_t kRva_BFCDKOEAHPL = 0xBF64380u;
    static constexpr ::std::uintptr_t kRva_NLCAFABBKEH = 0xBF64480u;
    static constexpr ::std::uintptr_t kRva_EBAKJENHODH = 0xBF64580u;
    static constexpr ::std::uintptr_t kRva_COEBCFILCIH = 0xBF64B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAJPDPAHFOA_TypeDefinitionIndex = 57114u;
#pragma pack(push, 1)
class JAJPDPAHFOA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::GODJKFFNCNI>* PNAOJIPAENO; // 0x28
    ::KFELGAIGHAP* NIMNFGDDPFG; // 0x30
    ::Il2CppList<::CFJJFFMMEAF>* EEMDJJPDGKH; // 0x38
    ::KFELGAIGHAP* MACKGFGJMLE; // 0x40
    ::KFELGAIGHAP* BCEOFGNHABE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddModifier*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF61950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF61B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JEGGLPJGNCF = ::System::Void (*)(void*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JEGGLPJGNCF { static constexpr ::std::uintptr_t rva = 0xBF648C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGGLPJGNCF"; using Fn = Fn_JEGGLPJGNCF; };
    ::System::Void JEGGLPJGNCF(::KFELGAIGHAP* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_JEGGLPJGNCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_JEGGLPJGNCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOECAPMLACO = ::Il2CppList<::CFJJFFMMEAF>* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*);
    struct Hook_LOECAPMLACO { static constexpr ::std::uintptr_t rva = 0xBF63A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOECAPMLACO"; using Fn = Fn_LOECAPMLACO; };
    ::Il2CppList<::CFJJFFMMEAF>* LOECAPMLACO(::OKOCPOFNODF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_LOECAPMLACO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CFJJFFMMEAF>* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_LOECAPMLACO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAJFIMAFDJF = ::Il2CppList<::GODJKFFNCNI>* (*)(void*, const ::MethodInfo*);
    struct Hook_LAJFIMAFDJF { static constexpr ::std::uintptr_t rva = 0xBF64070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJFIMAFDJF"; using Fn = Fn_LAJFIMAFDJF; };
    ::Il2CppList<::GODJKFFNCNI>* LAJFIMAFDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_LAJFIMAFDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GODJKFFNCNI>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_LAJFIMAFDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DINFDBMMMCD = ::FABMDCOFHCG* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DINFDBMMMCD { static constexpr ::std::uintptr_t rva = 0xBF63800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINFDBMMMCD"; using Fn = Fn_DINFDBMMMCD; };
    ::FABMDCOFHCG* DINFDBMMMCD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_DINFDBMMMCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FABMDCOFHCG* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_DINFDBMMMCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAKKBJAPCKI = ::OKOCPOFNODF* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GAKKBJAPCKI { static constexpr ::std::uintptr_t rva = 0xBF63710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKKBJAPCKI"; using Fn = Fn_GAKKBJAPCKI; };
    ::OKOCPOFNODF* GAKKBJAPCKI(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_GAKKBJAPCKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKOCPOFNODF* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_GAKKBJAPCKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLIKBEBHGEF = ::RPG::GameCore::FixPoint (*)(void*, ::OKOCPOFNODF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLIKBEBHGEF { static constexpr ::std::uintptr_t rva = 0xBF64680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLIKBEBHGEF"; using Fn = Fn_HLIKBEBHGEF; };
    ::RPG::GameCore::FixPoint HLIKBEBHGEF(::OKOCPOFNODF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_HLIKBEBHGEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::OKOCPOFNODF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_HLIKBEBHGEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFCDKOEAHPL = ::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*);
    struct Hook_BFCDKOEAHPL { static constexpr ::std::uintptr_t rva = 0xBF64380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCDKOEAHPL"; using Fn = Fn_BFCDKOEAHPL; };
    ::Il2CppObject* BFCDKOEAHPL(::OKOCPOFNODF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_BFCDKOEAHPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_BFCDKOEAHPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLCAFABBKEH = ::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*);
    struct Hook_NLCAFABBKEH { static constexpr ::std::uintptr_t rva = 0xBF64480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCAFABBKEH"; using Fn = Fn_NLCAFABBKEH; };
    ::Il2CppObject* NLCAFABBKEH(::OKOCPOFNODF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_NLCAFABBKEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_NLCAFABBKEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBAKJENHODH = ::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*);
    struct Hook_EBAKJENHODH { static constexpr ::std::uintptr_t rva = 0xBF64580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBAKJENHODH"; using Fn = Fn_EBAKJENHODH; };
    ::Il2CppObject* EBAKJENHODH(::OKOCPOFNODF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_EBAKJENHODH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_EBAKJENHODH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COEBCFILCIH = ::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, ::RPG::GameCore::DynamicFloat*, ::ADBMFDNMBIJ, const ::MethodInfo*);
    struct Hook_COEBCFILCIH { static constexpr ::std::uintptr_t rva = 0xBF64B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEBCFILCIH"; using Fn = Fn_COEBCFILCIH; };
    ::Il2CppObject* COEBCFILCIH(::OKOCPOFNODF* a1, ::RPG::GameCore::DynamicFloat* a2, ::ADBMFDNMBIJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJPDPAHFOA_COEBCFILCIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OKOCPOFNODF*, ::RPG::GameCore::DynamicFloat*, ::ADBMFDNMBIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJPDPAHFOA_COEBCFILCIH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAJPDPAHFOA) == 0x50, "JAJPDPAHFOA size mismatch");
static_assert(offsetof(JAJPDPAHFOA, PNAOJIPAENO) == 0x28, "JAJPDPAHFOA.PNAOJIPAENO offset mismatch");
static_assert(offsetof(JAJPDPAHFOA, NIMNFGDDPFG) == 0x30, "JAJPDPAHFOA.NIMNFGDDPFG offset mismatch");
static_assert(offsetof(JAJPDPAHFOA, EEMDJJPDGKH) == 0x38, "JAJPDPAHFOA.EEMDJJPDGKH offset mismatch");
static_assert(offsetof(JAJPDPAHFOA, MACKGFGJMLE) == 0x40, "JAJPDPAHFOA.MACKGFGJMLE offset mismatch");
static_assert(offsetof(JAJPDPAHFOA, BCEOFGNHABE) == 0x48, "JAJPDPAHFOA.BCEOFGNHABE offset mismatch");
UNITYSDK_DIAG_POP
