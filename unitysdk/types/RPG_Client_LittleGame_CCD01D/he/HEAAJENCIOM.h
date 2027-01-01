#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEAAJENCIOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF37D0)
#define HEAAJENCIOM_ABKKJIBEBHA_OFFSET UNITYSDK_OFFSET(0x1EAF37E0)
#define HEAAJENCIOM_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x1EAF3820)
#define HEAAJENCIOM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1EAF3860)
#define HEAAJENCIOM_PBAEKCNJOJF_OFFSET UNITYSDK_OFFSET(0x1EAF38C0)
#define HEAAJENCIOM_HGFBNBIDADP_OFFSET UNITYSDK_OFFSET(0x1EAF3960)

namespace offsets {
struct HEAAJENCIOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44649u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIJFCOJHHIL = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF37D0u;
    static constexpr ::std::uintptr_t kRva_ABKKJIBEBHA = 0x1EAF37E0u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0x1EAF3820u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1EAF3860u;
    static constexpr ::std::uintptr_t kRva_PBAEKCNJOJF = 0x1EAF38C0u;
    static constexpr ::std::uintptr_t kRva_HGFBNBIDADP = 0x1EAF3960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEAAJENCIOM_TypeDefinitionIndex = 44649u;
#pragma pack(push, 1)
class HEAAJENCIOM : public ::Il2CppObject {
public:
    ::System::UInt32 MIJFCOJHHIL; // 0x10
    ::System::UInt32 DLNIGFGLPLJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKKJIBEBHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABKKJIBEBHA { static constexpr ::std::uintptr_t rva = 0x1EAF37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKKJIBEBHA"; using Fn = Fn_ABKKJIBEBHA; };
    ::System::UInt32 ABKKJIBEBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_ABKKJIBEBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_ABKKJIBEBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0x1EAF3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::System::UInt32 LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1EAF3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBAEKCNJOJF = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBAEKCNJOJF { static constexpr ::std::uintptr_t rva = 0x1EAF38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAEKCNJOJF"; using Fn = Fn_PBAEKCNJOJF; };
    ::System::UInt32 PBAEKCNJOJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_PBAEKCNJOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_PBAEKCNJOJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGFBNBIDADP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HGFBNBIDADP { static constexpr ::std::uintptr_t rva = 0x1EAF3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFBNBIDADP"; using Fn = Fn_HGFBNBIDADP; };
    ::System::UInt32 HGFBNBIDADP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEAAJENCIOM_HGFBNBIDADP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEAAJENCIOM_HGFBNBIDADP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEAAJENCIOM) == 0x18, "HEAAJENCIOM size mismatch");
static_assert(offsetof(HEAAJENCIOM, MIJFCOJHHIL) == 0x10, "HEAAJENCIOM.MIJFCOJHHIL offset mismatch");
static_assert(offsetof(HEAAJENCIOM, DLNIGFGLPLJ) == 0x14, "HEAAJENCIOM.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
