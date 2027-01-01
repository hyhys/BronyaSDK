#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEEENBFFIB_CTOR_OFFSET UNITYSDK_OFFSET(0xD493790)
#define PNEEENBFFIB_NHBPDCJIAPI_OFFSET UNITYSDK_OFFSET(0xD493150)
#define PNEEENBFFIB_MEPAOJIBLED_OFFSET UNITYSDK_OFFSET(0xD493470)

namespace offsets {
struct PNEEENBFFIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGAKKMDBELN = 0x10u;
    static constexpr ::std::size_t kField_IFPFIFOFAMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD493790u;
    static constexpr ::std::uintptr_t kRva_NHBPDCJIAPI = 0xD493150u;
    static constexpr ::std::uintptr_t kRva_MEPAOJIBLED = 0xD493470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEEENBFFIB_TypeDefinitionIndex = 64999u;
#pragma pack(push, 1)
class PNEEENBFFIB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ScheduleData__ScheduleDataUniqueKey, ::RPG::Client::ScheduleTask*>* LGAKKMDBELN; // 0x10
    ::Il2CppDictionary<::RPG::Client::ScheduleData__ScheduleDataUniqueKey, ::RPG::Client::ScheduleTask*>* IFPFIFOFAMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD493790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEEENBFFIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEEENBFFIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHBPDCJIAPI = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NHBPDCJIAPI { static constexpr ::std::uintptr_t rva = 0xD493150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBPDCJIAPI"; using Fn = Fn_NHBPDCJIAPI; };
    ::System::Void NHBPDCJIAPI(::RPG::Client::ScheduleData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEEENBFFIB_NHBPDCJIAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEEENBFFIB_NHBPDCJIAPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEPAOJIBLED = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MEPAOJIBLED { static constexpr ::std::uintptr_t rva = 0xD493470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPAOJIBLED"; using Fn = Fn_MEPAOJIBLED; };
    ::System::Void MEPAOJIBLED(::RPG::Client::ScheduleData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEEENBFFIB_MEPAOJIBLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEEENBFFIB_MEPAOJIBLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNEEENBFFIB) == 0x20, "PNEEENBFFIB size mismatch");
static_assert(offsetof(PNEEENBFFIB, LGAKKMDBELN) == 0x10, "PNEEENBFFIB.LGAKKMDBELN offset mismatch");
static_assert(offsetof(PNEEENBFFIB, IFPFIFOFAMB) == 0x18, "PNEEENBFFIB.IFPFIFOFAMB offset mismatch");
UNITYSDK_DIAG_POP
