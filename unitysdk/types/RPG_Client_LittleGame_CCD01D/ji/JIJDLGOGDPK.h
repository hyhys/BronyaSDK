#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JIJDLGOGDPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE8130)
#define JIJDLGOGDPK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBE80B0)

namespace offsets {
struct JIJDLGOGDPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45181u;
    static constexpr ::std::size_t kSize = 0x358u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEJAHHOADEC = 0x338u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x344u;
    static constexpr ::std::size_t kField_AOEBHLBJIOP = 0x348u;
    static constexpr ::std::size_t kField_EBDGPICAGAC = 0x34Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE8130u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBE80B0u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIJDLGOGDPK_TypeDefinitionIndex = 45181u;
#pragma pack(push, 1)
class JIJDLGOGDPK : public ::NOOHPODHIAA {
public:
    ::UnityEngine::Vector3 KEJAHHOADEC; // 0x338
    ::System::Single KIPAGNCANAJ; // 0x344
    ::System::Boolean AOEBHLBJIOP; // 0x348
    ::std::uint8_t _pad_0x349[0x3];
    ::UnityEngine::Vector3 EBDGPICAGAC; // 0x34C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIJDLGOGDPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIJDLGOGDPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBE80B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIJDLGOGDPK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIJDLGOGDPK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIJDLGOGDPK) == 0x358, "JIJDLGOGDPK size mismatch");
static_assert(offsetof(JIJDLGOGDPK, KEJAHHOADEC) == 0x338, "JIJDLGOGDPK.KEJAHHOADEC offset mismatch");
static_assert(offsetof(JIJDLGOGDPK, KIPAGNCANAJ) == 0x344, "JIJDLGOGDPK.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(JIJDLGOGDPK, AOEBHLBJIOP) == 0x348, "JIJDLGOGDPK.AOEBHLBJIOP offset mismatch");
static_assert(offsetof(JIJDLGOGDPK, EBDGPICAGAC) == 0x34C, "JIJDLGOGDPK.EBDGPICAGAC offset mismatch");
UNITYSDK_DIAG_POP
