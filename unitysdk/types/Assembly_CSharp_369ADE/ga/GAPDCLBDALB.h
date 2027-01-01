#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GAPDCLBDALB_CTOR_OFFSET UNITYSDK_OFFSET(0x17378200)
#define GAPDCLBDALB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17378230)
#define GAPDCLBDALB_FBKIDNEJFAG_OFFSET UNITYSDK_OFFSET(0x17378540)

namespace offsets {
struct GAPDCLBDALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17378200u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17378230u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FBKIDNEJFAG = 0x17378540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAPDCLBDALB_TypeDefinitionIndex = 58049u;
#pragma pack(push, 1)
class GAPDCLBDALB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LMHLABELCDJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17378200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LMHLABELCDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPDCLBDALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LMHLABELCDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPDCLBDALB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17378230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPDCLBDALB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPDCLBDALB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FBKIDNEJFAG = ::System::Void (*)(void*, ::CFDHDBNIHPL*, ::GNOHFPEFGGA, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FBKIDNEJFAG { static constexpr ::std::uintptr_t rva = 0x17378540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKIDNEJFAG"; using Fn = Fn_FBKIDNEJFAG; };
    ::System::Void FBKIDNEJFAG(::CFDHDBNIHPL* a1, ::GNOHFPEFGGA a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPDCLBDALB_FBKIDNEJFAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFDHDBNIHPL*, ::GNOHFPEFGGA, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPDCLBDALB_FBKIDNEJFAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
