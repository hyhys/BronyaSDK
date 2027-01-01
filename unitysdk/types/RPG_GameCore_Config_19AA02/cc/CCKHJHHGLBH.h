#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CCKHJHHGLBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB9EDD0)
#define CCKHJHHGLBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB9EB60)

namespace offsets {
struct CCKHJHHGLBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11300u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIBLMPGPMMA = 0x10u;
    static constexpr ::std::size_t kField_JEMHFHJKBEN = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_IDAHMJFOBED = 0x28u;
    static constexpr ::std::size_t kField_PEPOHJHNFHF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB9EDD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB9EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCKHJHHGLBH_TypeDefinitionIndex = 11300u;
#pragma pack(push, 1)
class CCKHJHHGLBH : public ::Il2CppObject {
public:
    ::System::String* GIBLMPGPMMA; // 0x10
    ::System::String* JEMHFHJKBEN; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID IDAHMJFOBED; // 0x28
    ::RPG::Client::TextID PEPOHJHNFHF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB9EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKHJHHGLBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKHJHHGLBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CCKHJHHGLBH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB9EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CCKHJHHGLBH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKHJHHGLBH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CCKHJHHGLBH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKHJHHGLBH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCKHJHHGLBH) == 0x48, "CCKHJHHGLBH size mismatch");
static_assert(offsetof(CCKHJHHGLBH, GIBLMPGPMMA) == 0x10, "CCKHJHHGLBH.GIBLMPGPMMA offset mismatch");
static_assert(offsetof(CCKHJHHGLBH, JEMHFHJKBEN) == 0x18, "CCKHJHHGLBH.JEMHFHJKBEN offset mismatch");
static_assert(offsetof(CCKHJHHGLBH, PHFMCACHFIJ) == 0x20, "CCKHJHHGLBH.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(CCKHJHHGLBH, IDAHMJFOBED) == 0x28, "CCKHJHHGLBH.IDAHMJFOBED offset mismatch");
static_assert(offsetof(CCKHJHHGLBH, PEPOHJHNFHF) == 0x38, "CCKHJHHGLBH.PEPOHJHNFHF offset mismatch");
UNITYSDK_DIAG_POP
