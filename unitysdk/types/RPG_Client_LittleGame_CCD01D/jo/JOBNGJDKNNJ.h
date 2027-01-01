#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bk/BKABEBEPPJK.h"

#define JOBNGJDKNNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A8670)
#define JOBNGJDKNNJ_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1E8A8680)

namespace offsets {
struct JOBNGJDKNNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44739u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A8670u;
    static constexpr ::std::uintptr_t kRva_KDNAAOHECPD = 0x1E8A8680u;
    static constexpr int kSlot_KDNAAOHECPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBNGJDKNNJ_TypeDefinitionIndex = 44739u;
#pragma pack(push, 1)
class JOBNGJDKNNJ : public ::BKABEBEPPJK {
public:
    ::RPG::GameCore::MarbleActionAgainTowardBuffSource* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleActionAgainTowardBuffSource*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleActionAgainTowardBuffSource* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNGJDKNNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleActionAgainTowardBuffSource*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNGJDKNNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDNAAOHECPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDNAAOHECPD { static constexpr ::std::uintptr_t rva = 0x1E8A8680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDNAAOHECPD"; using Fn = Fn_KDNAAOHECPD; };
    ::System::Boolean KDNAAOHECPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBNGJDKNNJ_KDNAAOHECPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBNGJDKNNJ_KDNAAOHECPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KDNAAOHECPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBNGJDKNNJ) == 0x20, "JOBNGJDKNNJ size mismatch");
static_assert(offsetof(JOBNGJDKNNJ, IGHAHBNLIJA) == 0x18, "JOBNGJDKNNJ.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
