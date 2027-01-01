#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPIEDKIKBKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1760A410)
#define GPIEDKIKBKM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x17609D10)
#define GPIEDKIKBKM_KHKPDAELGPG_OFFSET UNITYSDK_OFFSET(0x17609DE0)
#define GPIEDKIKBKM_MAPHFCPFEKE_OFFSET UNITYSDK_OFFSET(0x1760A1E0)

namespace offsets {
struct GPIEDKIKBKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760A410u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x17609D10u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
    static constexpr ::std::uintptr_t kRva_KHKPDAELGPG = 0x17609DE0u;
    static constexpr ::std::uintptr_t kRva_MAPHFCPFEKE = 0x1760A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPIEDKIKBKM_TypeDefinitionIndex = 84028u;
#pragma pack(push, 1)
class GPIEDKIKBKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIEDKIKBKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIEDKIKBKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x17609D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIEDKIKBKM_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIEDKIKBKM_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::MBAHJMANGHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHKPDAELGPG = ::System::Boolean (*)(void*, ::MBAHJMANGHN*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_KHKPDAELGPG { static constexpr ::std::uintptr_t rva = 0x17609DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKPDAELGPG"; using Fn = Fn_KHKPDAELGPG; };
    ::System::Boolean KHKPDAELGPG(::MBAHJMANGHN* a1, ::RPG::Client::PixAir::PixAirContainerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIEDKIKBKM_KHKPDAELGPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBAHJMANGHN*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIEDKIKBKM_KHKPDAELGPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAPHFCPFEKE = ::System::Boolean (*)(void*, ::MBAHJMANGHN*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*);
    struct Hook_MAPHFCPFEKE { static constexpr ::std::uintptr_t rva = 0x1760A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPHFCPFEKE"; using Fn = Fn_MAPHFCPFEKE; };
    ::System::Boolean MAPHFCPFEKE(::MBAHJMANGHN* a1, ::RPG::Client::PixAir::PixAirContainerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPIEDKIKBKM_MAPHFCPFEKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBAHJMANGHN*, ::RPG::Client::PixAir::PixAirContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPIEDKIKBKM_MAPHFCPFEKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPIEDKIKBKM) == 0x10, "GPIEDKIKBKM size mismatch");
UNITYSDK_DIAG_POP
