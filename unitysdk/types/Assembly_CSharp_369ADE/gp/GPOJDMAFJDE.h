#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPOJDMAFJDE_CTOR_OFFSET UNITYSDK_OFFSET(0x17614430)
#define GPOJDMAFJDE_HAFLOIOMOIA_OFFSET UNITYSDK_OFFSET(0x17614440)
#define GPOJDMAFJDE_PHJMOENCBPF_OFFSET UNITYSDK_OFFSET(0x176144C0)
#define GPOJDMAFJDE_DCBEFAOIEDB_OFFSET UNITYSDK_OFFSET(0x17614540)
#define GPOJDMAFJDE_IGAAPBNCJFF_OFFSET UNITYSDK_OFFSET(0x176145A0)

namespace offsets {
struct GPOJDMAFJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGILEOCPCDC = 0x10u;
    static constexpr ::std::size_t kField_DGLCLHLJOOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17614430u;
    static constexpr ::std::uintptr_t kRva_HAFLOIOMOIA = 0x17614440u;
    static constexpr ::std::uintptr_t kRva_PHJMOENCBPF = 0x176144C0u;
    static constexpr ::std::uintptr_t kRva_DCBEFAOIEDB = 0x17614540u;
    static constexpr ::std::uintptr_t kRva_IGAAPBNCJFF = 0x176145A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPOJDMAFJDE_TypeDefinitionIndex = 66557u;
#pragma pack(push, 1)
class GPOJDMAFJDE : public ::Il2CppObject {
public:
    ::MFHHKBPHDOH* NGILEOCPCDC; // 0x10
    ::Il2CppList<::System::UInt32>* DGLCLHLJOOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MFHHKBPHDOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17614430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MFHHKBPHDOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJDMAFJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFHHKBPHDOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJDMAFJDE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAFLOIOMOIA = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HAFLOIOMOIA { static constexpr ::std::uintptr_t rva = 0x17614440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFLOIOMOIA"; using Fn = Fn_HAFLOIOMOIA; };
    ::System::String* HAFLOIOMOIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJDMAFJDE_HAFLOIOMOIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJDMAFJDE_HAFLOIOMOIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHJMOENCBPF = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHJMOENCBPF { static constexpr ::std::uintptr_t rva = 0x176144C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJMOENCBPF"; using Fn = Fn_PHJMOENCBPF; };
    ::System::String* PHJMOENCBPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJDMAFJDE_PHJMOENCBPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJDMAFJDE_PHJMOENCBPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCBEFAOIEDB = ::FGAAFLAALBF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCBEFAOIEDB { static constexpr ::std::uintptr_t rva = 0x17614540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBEFAOIEDB"; using Fn = Fn_DCBEFAOIEDB; };
    ::FGAAFLAALBF* DCBEFAOIEDB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJDMAFJDE_DCBEFAOIEDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGAAFLAALBF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJDMAFJDE_DCBEFAOIEDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGAAPBNCJFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IGAAPBNCJFF { static constexpr ::std::uintptr_t rva = 0x176145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGAAPBNCJFF"; using Fn = Fn_IGAAPBNCJFF; };
    ::Il2CppObject* IGAAPBNCJFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJDMAFJDE_IGAAPBNCJFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJDMAFJDE_IGAAPBNCJFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPOJDMAFJDE) == 0x20, "GPOJDMAFJDE size mismatch");
static_assert(offsetof(GPOJDMAFJDE, NGILEOCPCDC) == 0x10, "GPOJDMAFJDE.NGILEOCPCDC offset mismatch");
static_assert(offsetof(GPOJDMAFJDE, DGLCLHLJOOI) == 0x18, "GPOJDMAFJDE.DGLCLHLJOOI offset mismatch");
UNITYSDK_DIAG_POP
