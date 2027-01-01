#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JMOFEOFNLDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC18EC50)
#define JMOFEOFNLDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC18ED10)
#define JMOFEOFNLDC_JKHOBGMGIHJ_OFFSET UNITYSDK_OFFSET(0xC18EF20)
#define JMOFEOFNLDC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC18F200)
#define JMOFEOFNLDC_HDOLAAAFKHH_OFFSET UNITYSDK_OFFSET(0xC18F530)
#define JMOFEOFNLDC_OPEMCGDODLP_OFFSET UNITYSDK_OFFSET(0xC18F600)
#define JMOFEOFNLDC_AJJMOIHDCAO_OFFSET UNITYSDK_OFFSET(0xC18F800)

namespace offsets {
struct JMOFEOFNLDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72709u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CILADKCCENH = 0x10u;
    static constexpr ::std::size_t kField_DHMPCDDDJGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18EC50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC18ED10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKHOBGMGIHJ = 0xC18EF20u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC18F200u;
    static constexpr ::std::uintptr_t kRva_HDOLAAAFKHH = 0xC18F530u;
    static constexpr ::std::uintptr_t kRva_OPEMCGDODLP = 0xC18F600u;
    static constexpr ::std::uintptr_t kRva_AJJMOIHDCAO = 0xC18F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOFEOFNLDC_TypeDefinitionIndex = 72709u;
#pragma pack(push, 1)
class JMOFEOFNLDC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CILADKCCENH; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::APANODGHDHP*>* DHMPCDDDJGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC18ED10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKHOBGMGIHJ = ::System::Void (*)(void*, ::APANODGHDHP*, ::System::UInt32, ::RPG::MVector3, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKHOBGMGIHJ { static constexpr ::std::uintptr_t rva = 0xC18EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHOBGMGIHJ"; using Fn = Fn_JKHOBGMGIHJ; };
    ::System::Void JKHOBGMGIHJ(::APANODGHDHP* a1, ::System::UInt32 a2, ::RPG::MVector3 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_JKHOBGMGIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APANODGHDHP*, ::System::UInt32, ::RPG::MVector3, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_JKHOBGMGIHJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC18F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::MVector3 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDOLAAAFKHH = ::APANODGHDHP* (*)(void*, const ::MethodInfo*);
    struct Hook_HDOLAAAFKHH { static constexpr ::std::uintptr_t rva = 0xC18F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOLAAAFKHH"; using Fn = Fn_HDOLAAAFKHH; };
    ::APANODGHDHP* HDOLAAAFKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_HDOLAAAFKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APANODGHDHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_HDOLAAAFKHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPEMCGDODLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPEMCGDODLP { static constexpr ::std::uintptr_t rva = 0xC18F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEMCGDODLP"; using Fn = Fn_OPEMCGDODLP; };
    ::System::Void OPEMCGDODLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_OPEMCGDODLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_OPEMCGDODLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJJMOIHDCAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJJMOIHDCAO { static constexpr ::std::uintptr_t rva = 0xC18F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJMOIHDCAO"; using Fn = Fn_AJJMOIHDCAO; };
    ::System::Boolean AJJMOIHDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOFEOFNLDC_AJJMOIHDCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOFEOFNLDC_AJJMOIHDCAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOFEOFNLDC) == 0x20, "JMOFEOFNLDC size mismatch");
static_assert(offsetof(JMOFEOFNLDC, CILADKCCENH) == 0x10, "JMOFEOFNLDC.CILADKCCENH offset mismatch");
static_assert(offsetof(JMOFEOFNLDC, DHMPCDDDJGK) == 0x18, "JMOFEOFNLDC.DHMPCDDDJGK offset mismatch");
UNITYSDK_DIAG_POP
