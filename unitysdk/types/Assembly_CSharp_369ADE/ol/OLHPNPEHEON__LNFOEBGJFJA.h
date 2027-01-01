#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OLHPNPEHEON_LNFOEBGJFJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD003800)
#define OLHPNPEHEON_LNFOEBGJFJA_ADPDGGAFEHC_OFFSET UNITYSDK_OFFSET(0xD003920)
#define OLHPNPEHEON_LNFOEBGJFJA_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD0039D0)

namespace offsets {
struct OLHPNPEHEON__LNFOEBGJFJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68221u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD003800u;
    static constexpr ::std::uintptr_t kRva_ADPDGGAFEHC = 0xD003920u;
    static constexpr int kSlot_ADPDGGAFEHC = 4;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xD0039D0u;
    static constexpr int kSlot_MNGGAOFNGIP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLHPNPEHEON__LNFOEBGJFJA_TypeDefinitionIndex = 68221u;
#pragma pack(push, 1)
class OLHPNPEHEON__LNFOEBGJFJA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD003800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_LNFOEBGJFJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_LNFOEBGJFJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADPDGGAFEHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ADPDGGAFEHC { static constexpr ::std::uintptr_t rva = 0xD003920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ADPDGGAFEHC"; using Fn = Fn_ADPDGGAFEHC; };
    ::System::String* ADPDGGAFEHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_LNFOEBGJFJA_ADPDGGAFEHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_LNFOEBGJFJA_ADPDGGAFEHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ADPDGGAFEHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xD0039D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHPNPEHEON_LNFOEBGJFJA_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHPNPEHEON_LNFOEBGJFJA_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLHPNPEHEON__LNFOEBGJFJA) == 0x18, "OLHPNPEHEON__LNFOEBGJFJA size mismatch");
static_assert(offsetof(OLHPNPEHEON__LNFOEBGJFJA, AIKAPJELHNK) == 0x10, "OLHPNPEHEON__LNFOEBGJFJA.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
