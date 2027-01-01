#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KFEEFCANBNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC30F310)
#define KFEEFCANBNH_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xC30F320)
#define KFEEFCANBNH_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC30F380)

namespace offsets {
struct KFEEFCANBNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70404u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30F310u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xC30F320u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC30F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFEEFCANBNH_TypeDefinitionIndex = 70404u;
#pragma pack(push, 1)
class KFEEFCANBNH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEFCANBNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEFCANBNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xC30F320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEFCANBNH_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEFCANBNH_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC30F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEFCANBNH_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEFCANBNH_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFEEFCANBNH) == 0x18, "KFEEFCANBNH size mismatch");
static_assert(offsetof(KFEEFCANBNH, AIKAPJELHNK) == 0x10, "KFEEFCANBNH.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
