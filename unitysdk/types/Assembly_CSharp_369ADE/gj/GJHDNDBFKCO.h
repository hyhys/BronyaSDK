#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJHDNDBFKCO__KCJLDOILGAJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GJHDNDBFKCO_CTOR_OFFSET UNITYSDK_OFFSET(0x174FEEE0)
#define GJHDNDBFKCO_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0x174FEF50)
#define GJHDNDBFKCO_FILTER_OFFSET UNITYSDK_OFFSET(0x174FF1D0)
#define GJHDNDBFKCO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x174FF3D0)
#define GJHDNDBFKCO_GDGLHDBAEED_OFFSET UNITYSDK_OFFSET(0x175003F0)
#define GJHDNDBFKCO_BPGPEFEIJEO_OFFSET UNITYSDK_OFFSET(0x174FFC30)
#define GJHDNDBFKCO_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0x174FFEC0)
#define GJHDNDBFKCO_OOGJFJGNOAO_OFFSET UNITYSDK_OFFSET(0x17500450)
#define GJHDNDBFKCO_CHKAEMLFNNP_OFFSET UNITYSDK_OFFSET(0x175001E0)
#define GJHDNDBFKCO_BIMBNNOLKEM_OFFSET UNITYSDK_OFFSET(0x174FFB50)

namespace offsets {
struct GJHDNDBFKCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81583u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FEEE0u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0x174FEF50u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0x174FF1D0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x174FF3D0u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_GDGLHDBAEED = 0x175003F0u;
    static constexpr int kSlot_GDGLHDBAEED = 11;
    static constexpr ::std::uintptr_t kRva_BPGPEFEIJEO = 0x174FFC30u;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0x174FFEC0u;
    static constexpr ::std::uintptr_t kRva_OOGJFJGNOAO = 0x17500450u;
    static constexpr ::std::uintptr_t kRva_CHKAEMLFNNP = 0x175001E0u;
    static constexpr ::std::uintptr_t kRva_BIMBNNOLKEM = 0x174FFB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJHDNDBFKCO_TypeDefinitionIndex = 81583u;
#pragma pack(push, 1)
class GJHDNDBFKCO : public ::Il2CppObject {
public:
    using KCJLDOILGAJ = ::GJHDNDBFKCO__KCJLDOILGAJ;
    ::std::uint8_t _pad_0x10[0x18];
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x28
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0x174FEF50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x174FF1D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x174FF3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::LPHINGPIEAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::LPHINGPIEAJ*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GDGLHDBAEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDGLHDBAEED { static constexpr ::std::uintptr_t rva = 0x175003F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GDGLHDBAEED"; using Fn = Fn_GDGLHDBAEED; };
    ::System::Void GDGLHDBAEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_GDGLHDBAEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_GDGLHDBAEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GDGLHDBAEED() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BPGPEFEIJEO = ::GJHDNDBFKCO__KCJLDOILGAJ (*)(void*, ::LPHINGPIEAJ*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BPGPEFEIJEO { static constexpr ::std::uintptr_t rva = 0x174FFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGPEFEIJEO"; using Fn = Fn_BPGPEFEIJEO; };
    ::GJHDNDBFKCO__KCJLDOILGAJ BPGPEFEIJEO(::LPHINGPIEAJ* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_BPGPEFEIJEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJHDNDBFKCO__KCJLDOILGAJ (*)(void*, ::LPHINGPIEAJ*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_BPGPEFEIJEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, ::GJHDNDBFKCO__KCJLDOILGAJ, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0x174FFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(::LPHINGPIEAJ* a1, ::System::Boolean a2, ::GJHDNDBFKCO__KCJLDOILGAJ a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, ::GJHDNDBFKCO__KCJLDOILGAJ, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OOGJFJGNOAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOGJFJGNOAO { static constexpr ::std::uintptr_t rva = 0x17500450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGJFJGNOAO"; using Fn = Fn_OOGJFJGNOAO; };
    ::System::Boolean OOGJFJGNOAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_OOGJFJGNOAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_OOGJFJGNOAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKAEMLFNNP = ::System::Void (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_CHKAEMLFNNP { static constexpr ::std::uintptr_t rva = 0x175001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKAEMLFNNP"; using Fn = Fn_CHKAEMLFNNP; };
    static ::System::Void CHKAEMLFNNP(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_CHKAEMLFNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_CHKAEMLFNNP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIMBNNOLKEM = ::FBICDIEGANJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_BIMBNNOLKEM { static constexpr ::std::uintptr_t rva = 0x174FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIMBNNOLKEM"; using Fn = Fn_BIMBNNOLKEM; };
    ::FBICDIEGANJ* BIMBNNOLKEM(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_BIMBNNOLKEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBICDIEGANJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_BIMBNNOLKEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJHDNDBFKCO) == 0x38, "GJHDNDBFKCO size mismatch");
static_assert(offsetof(GJHDNDBFKCO, EEFMDEHLLFI) == 0x28, "GJHDNDBFKCO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GJHDNDBFKCO, PDENFEFCAGN) == 0x30, "GJHDNDBFKCO.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
