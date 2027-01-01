#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEAJBFHNNEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFD040)
#define AEAJBFHNNEG_GOENDEDEEHI_OFFSET UNITYSDK_OFFSET(0xBAFD070)
#define AEAJBFHNNEG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBAFD2C0)
#define AEAJBFHNNEG_HFOGGEPFKMN_OFFSET UNITYSDK_OFFSET(0xBAFD310)
#define AEAJBFHNNEG_HBHILFJNAHA_OFFSET UNITYSDK_OFFSET(0xBAFDC40)
#define AEAJBFHNNEG_PNJPJAABLIP_OFFSET UNITYSDK_OFFSET(0xBAFD7E0)
#define AEAJBFHNNEG_MEKELLFMGCA_OFFSET UNITYSDK_OFFSET(0xBAFDDF0)
#define AEAJBFHNNEG_GET_CURFOGID_OFFSET UNITYSDK_OFFSET(0xBAFDF80)
#define AEAJBFHNNEG_SET_CURFOGID_OFFSET UNITYSDK_OFFSET(0xBAFDF90)
#define AEAJBFHNNEG_GET_UNITPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAFDFA0)
#define AEAJBFHNNEG_SET_UNITPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0xBAFDFB0)

namespace offsets {
struct AEAJBFHNNEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80528u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHKMCJKNFBO = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_u_u_CurFogID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_u_u_UnitPixelCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFD040u;
    static constexpr ::std::uintptr_t kRva_GOENDEDEEHI = 0xBAFD070u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBAFD2C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_HFOGGEPFKMN = 0xBAFD310u;
    static constexpr ::std::uintptr_t kRva_HBHILFJNAHA = 0xBAFDC40u;
    static constexpr ::std::uintptr_t kRva_PNJPJAABLIP = 0xBAFD7E0u;
    static constexpr ::std::uintptr_t kRva_MEKELLFMGCA = 0xBAFDDF0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurFogID = 0xBAFDF80u;
    static constexpr ::std::uintptr_t kRva_set_u_CurFogID = 0xBAFDF90u;
    static constexpr ::std::uintptr_t kRva_get_u_UnitPixelCount = 0xBAFDFA0u;
    static constexpr ::std::uintptr_t kRva_set_u_UnitPixelCount = 0xBAFDFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEAJBFHNNEG_TypeDefinitionIndex = 80528u;
#pragma pack(push, 1)
class AEAJBFHNNEG : public ::Il2CppObject {
public:
    ::Il2CppList<::ALDLKGCNIAD*>* CHKMCJKNFBO; // 0x10
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::System::UInt32 u_u_CurFogID_k_u_BackingField; // 0x28
    ::System::Int16 u_u_UnitPixelCount_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOENDEDEEHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOENDEDEEHI { static constexpr ::std::uintptr_t rva = 0xBAFD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOENDEDEEHI"; using Fn = Fn_GOENDEDEEHI; };
    ::System::Void GOENDEDEEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_GOENDEDEEHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_GOENDEDEEHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBAFD2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFOGGEPFKMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFOGGEPFKMN { static constexpr ::std::uintptr_t rva = 0xBAFD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOGGEPFKMN"; using Fn = Fn_HFOGGEPFKMN; };
    ::System::Void HFOGGEPFKMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_HFOGGEPFKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_HFOGGEPFKMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHILFJNAHA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HBHILFJNAHA { static constexpr ::std::uintptr_t rva = 0xBAFDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHILFJNAHA"; using Fn = Fn_HBHILFJNAHA; };
    ::System::Void HBHILFJNAHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_HBHILFJNAHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_HBHILFJNAHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJPJAABLIP = ::ALDLKGCNIAD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNJPJAABLIP { static constexpr ::std::uintptr_t rva = 0xBAFD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJPJAABLIP"; using Fn = Fn_PNJPJAABLIP; };
    ::ALDLKGCNIAD* PNJPJAABLIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_PNJPJAABLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDLKGCNIAD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_PNJPJAABLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEKELLFMGCA = ::System::Boolean (*)(void*, ::ALDLKGCNIAD*, const ::MethodInfo*);
    struct Hook_MEKELLFMGCA { static constexpr ::std::uintptr_t rva = 0xBAFDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKELLFMGCA"; using Fn = Fn_MEKELLFMGCA; };
    ::System::Boolean MEKELLFMGCA(::ALDLKGCNIAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_MEKELLFMGCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALDLKGCNIAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_MEKELLFMGCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurFogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurFogID { static constexpr ::std::uintptr_t rva = 0xBAFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurFogID"; using Fn = Fn_get_u_CurFogID; };
    ::System::UInt32 get_u_CurFogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_GET_CURFOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_GET_CURFOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CurFogID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_CurFogID { static constexpr ::std::uintptr_t rva = 0xBAFDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CurFogID"; using Fn = Fn_set_u_CurFogID; };
    ::System::Void set_u_CurFogID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_SET_CURFOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_SET_CURFOGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_UnitPixelCount = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UnitPixelCount { static constexpr ::std::uintptr_t rva = 0xBAFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UnitPixelCount"; using Fn = Fn_get_u_UnitPixelCount; };
    ::System::Int16 get_u_UnitPixelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_GET_UNITPIXELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_GET_UNITPIXELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_UnitPixelCount = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_u_UnitPixelCount { static constexpr ::std::uintptr_t rva = 0xBAFDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__UnitPixelCount"; using Fn = Fn_set_u_UnitPixelCount; };
    ::System::Void set_u_UnitPixelCount(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAJBFHNNEG_SET_UNITPIXELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAJBFHNNEG_SET_UNITPIXELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEAJBFHNNEG) == 0x30, "AEAJBFHNNEG size mismatch");
static_assert(offsetof(AEAJBFHNNEG, CHKMCJKNFBO) == 0x10, "AEAJBFHNNEG.CHKMCJKNFBO offset mismatch");
static_assert(offsetof(AEAJBFHNNEG, EEFMDEHLLFI) == 0x18, "AEAJBFHNNEG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AEAJBFHNNEG, PDENFEFCAGN) == 0x20, "AEAJBFHNNEG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AEAJBFHNNEG, u_u_CurFogID_k_u_BackingField) == 0x28, "AEAJBFHNNEG.u_u_CurFogID_k_u_BackingField offset mismatch");
static_assert(offsetof(AEAJBFHNNEG, u_u_UnitPixelCount_k_u_BackingField) == 0x2C, "AEAJBFHNNEG.u_u_UnitPixelCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
