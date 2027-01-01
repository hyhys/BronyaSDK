#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPFEAEOEGFA.h"

#define ICOIDNJGKPD_CTOR_OFFSET UNITYSDK_OFFSET(0x17996D20)
#define ICOIDNJGKPD_GETTYPEID_OFFSET UNITYSDK_OFFSET(0x17996D30)

namespace offsets {
struct ICOIDNJGKPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50977u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17996D20u;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0x17996D30u;
    static constexpr int kSlot_GetTypeID = 31;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOIDNJGKPD_TypeDefinitionIndex = 50977u;
#pragma pack(push, 1)
class ICOIDNJGKPD : public ::GPFEAEOEGFA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17996D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOIDNJGKPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOIDNJGKPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0x17996D30u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOIDNJGKPD_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOIDNJGKPD_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICOIDNJGKPD) == 0x40, "ICOIDNJGKPD size mismatch");
UNITYSDK_DIAG_POP
