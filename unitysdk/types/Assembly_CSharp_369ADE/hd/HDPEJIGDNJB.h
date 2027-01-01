#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDPEJIGDNJB_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1E40)
#define HDPEJIGDNJB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176F1790)
#define HDPEJIGDNJB_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0x176F18C0)
#define HDPEJIGDNJB_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0x176F17E0)
#define HDPEJIGDNJB_FHAFKAOAHMC_OFFSET UNITYSDK_OFFSET(0x176F19A0)
#define HDPEJIGDNJB_IMBAIDPPLOP_OFFSET UNITYSDK_OFFSET(0x176F1B80)
#define HDPEJIGDNJB_JCNMBNPEECB_OFFSET UNITYSDK_OFFSET(0x176F1C00)
#define HDPEJIGDNJB_MKFHPBGGGLL_OFFSET UNITYSDK_OFFSET(0x176F1D80)
#define HDPEJIGDNJB_GET_ATTACKDATA_OFFSET UNITYSDK_OFFSET(0x176F1E00)
#define HDPEJIGDNJB_SET_ATTACKDATA_OFFSET UNITYSDK_OFFSET(0x176F1E10)
#define HDPEJIGDNJB_GET_ENHANCEDDATA_OFFSET UNITYSDK_OFFSET(0x176F1E20)
#define HDPEJIGDNJB_SET_ENHANCEDDATA_OFFSET UNITYSDK_OFFSET(0x176F1E30)

namespace offsets {
struct HDPEJIGDNJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74655u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttackData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnhancedData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F1E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176F1790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0x176F18C0u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0x176F17E0u;
    static constexpr ::std::uintptr_t kRva_FHAFKAOAHMC = 0x176F19A0u;
    static constexpr ::std::uintptr_t kRva_IMBAIDPPLOP = 0x176F1B80u;
    static constexpr ::std::uintptr_t kRva_JCNMBNPEECB = 0x176F1C00u;
    static constexpr ::std::uintptr_t kRva_MKFHPBGGGLL = 0x176F1D80u;
    static constexpr ::std::uintptr_t kRva_get_AttackData = 0x176F1E00u;
    static constexpr ::std::uintptr_t kRva_set_AttackData = 0x176F1E10u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedData = 0x176F1E20u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedData = 0x176F1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDPEJIGDNJB_TypeDefinitionIndex = 74655u;
#pragma pack(push, 1)
class HDPEJIGDNJB : public ::Il2CppObject {
public:
    ::ILEICNLJLEF* m_AttackData_k_u_BackingField; // 0x10
    ::DJMGAAHIMOJ* m_EnhancedData_k_u_BackingField; // 0x18
    ::System::Boolean EMJHNHGEFKP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176F1790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0x176F18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0x176F17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAFKAOAHMC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHAFKAOAHMC { static constexpr ::std::uintptr_t rva = 0x176F19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAFKAOAHMC"; using Fn = Fn_FHAFKAOAHMC; };
    ::System::Void FHAFKAOAHMC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_FHAFKAOAHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_FHAFKAOAHMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMBAIDPPLOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMBAIDPPLOP { static constexpr ::std::uintptr_t rva = 0x176F1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMBAIDPPLOP"; using Fn = Fn_IMBAIDPPLOP; };
    ::System::Void IMBAIDPPLOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_IMBAIDPPLOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_IMBAIDPPLOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCNMBNPEECB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCNMBNPEECB { static constexpr ::std::uintptr_t rva = 0x176F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNMBNPEECB"; using Fn = Fn_JCNMBNPEECB; };
    ::System::Void JCNMBNPEECB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_JCNMBNPEECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_JCNMBNPEECB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKFHPBGGGLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKFHPBGGGLL { static constexpr ::std::uintptr_t rva = 0x176F1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFHPBGGGLL"; using Fn = Fn_MKFHPBGGGLL; };
    ::System::Void MKFHPBGGGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_MKFHPBGGGLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_MKFHPBGGGLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttackData = ::ILEICNLJLEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackData { static constexpr ::std::uintptr_t rva = 0x176F1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackData"; using Fn = Fn_get_AttackData; };
    ::ILEICNLJLEF* get_AttackData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_GET_ATTACKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILEICNLJLEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_GET_ATTACKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackData = ::System::Void (*)(void*, ::ILEICNLJLEF*, const ::MethodInfo*);
    struct Hook_set_AttackData { static constexpr ::std::uintptr_t rva = 0x176F1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackData"; using Fn = Fn_set_AttackData; };
    ::System::Void set_AttackData(::ILEICNLJLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_SET_ATTACKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILEICNLJLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_SET_ATTACKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedData = ::DJMGAAHIMOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedData { static constexpr ::std::uintptr_t rva = 0x176F1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedData"; using Fn = Fn_get_EnhancedData; };
    ::DJMGAAHIMOJ* get_EnhancedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_GET_ENHANCEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMGAAHIMOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_GET_ENHANCEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedData = ::System::Void (*)(void*, ::DJMGAAHIMOJ*, const ::MethodInfo*);
    struct Hook_set_EnhancedData { static constexpr ::std::uintptr_t rva = 0x176F1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedData"; using Fn = Fn_set_EnhancedData; };
    ::System::Void set_EnhancedData(::DJMGAAHIMOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPEJIGDNJB_SET_ENHANCEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJMGAAHIMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPEJIGDNJB_SET_ENHANCEDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDPEJIGDNJB) == 0x28, "HDPEJIGDNJB size mismatch");
static_assert(offsetof(HDPEJIGDNJB, m_AttackData_k_u_BackingField) == 0x10, "HDPEJIGDNJB.m_AttackData_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPEJIGDNJB, m_EnhancedData_k_u_BackingField) == 0x18, "HDPEJIGDNJB.m_EnhancedData_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPEJIGDNJB, EMJHNHGEFKP) == 0x20, "HDPEJIGDNJB.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
