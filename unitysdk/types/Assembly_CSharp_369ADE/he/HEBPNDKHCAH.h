#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEBPNDKHCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x176F4FA0)
#define HEBPNDKHCAH_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x176F4FB0)
#define HEBPNDKHCAH_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x176F5000)

namespace offsets {
struct HEBPNDKHCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EALNBEBALJM = 0x10u;
    static constexpr ::std::size_t kField_IEMJLAKHBJJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F4FA0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x176F4FB0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x176F5000u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEBPNDKHCAH_TypeDefinitionIndex = 58987u;
#pragma pack(push, 1)
class HEBPNDKHCAH : public ::Il2CppObject {
public:
    ::System::String* EALNBEBALJM; // 0x10
    ::System::String* IEMJLAKHBJJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBPNDKHCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBPNDKHCAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x176F4FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBPNDKHCAH_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBPNDKHCAH_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x176F5000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBPNDKHCAH_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBPNDKHCAH_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEBPNDKHCAH) == 0x20, "HEBPNDKHCAH size mismatch");
static_assert(offsetof(HEBPNDKHCAH, EALNBEBALJM) == 0x10, "HEBPNDKHCAH.EALNBEBALJM offset mismatch");
static_assert(offsetof(HEBPNDKHCAH, IEMJLAKHBJJ) == 0x18, "HEBPNDKHCAH.IEMJLAKHBJJ offset mismatch");
UNITYSDK_DIAG_POP
