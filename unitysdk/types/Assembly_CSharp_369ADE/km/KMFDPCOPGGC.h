#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingPerformanceType.h"

#define KMFDPCOPGGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A1B90)
#define KMFDPCOPGGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4A1BA0)

namespace offsets {
struct KMFDPCOPGGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64530u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOJCJPGDBCD = 0x10u;
    static constexpr ::std::size_t kField_NKHBIAGFFFC = 0x18u;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A1B90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4A1BA0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMFDPCOPGGC_TypeDefinitionIndex = 64530u;
#pragma pack(push, 1)
class KMFDPCOPGGC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* GOJCJPGDBCD; // 0x10
    ::System::Action* NKHBIAGFFFC; // 0x18
    ::RPG::Client::SwordTrainingPerformanceType DNGFHOEACBI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::System::UInt32>*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SwordTrainingPerformanceType a1, ::Il2CppList<::System::UInt32>* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFDPCOPGGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::System::UInt32>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFDPCOPGGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4A1BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFDPCOPGGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFDPCOPGGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMFDPCOPGGC) == 0x28, "KMFDPCOPGGC size mismatch");
static_assert(offsetof(KMFDPCOPGGC, GOJCJPGDBCD) == 0x10, "KMFDPCOPGGC.GOJCJPGDBCD offset mismatch");
static_assert(offsetof(KMFDPCOPGGC, NKHBIAGFFFC) == 0x18, "KMFDPCOPGGC.NKHBIAGFFFC offset mismatch");
static_assert(offsetof(KMFDPCOPGGC, DNGFHOEACBI) == 0x20, "KMFDPCOPGGC.DNGFHOEACBI offset mismatch");
UNITYSDK_DIAG_POP
