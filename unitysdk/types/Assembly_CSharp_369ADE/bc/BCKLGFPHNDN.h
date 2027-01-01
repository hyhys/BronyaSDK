#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCKLGFPHNDN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB10300)
#define BCKLGFPHNDN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBB10310)
#define BCKLGFPHNDN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xBB10360)

namespace offsets {
struct BCKLGFPHNDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58985u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCIPOEABOM = 0x10u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB10300u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xBB10310u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xBB10360u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCKLGFPHNDN_TypeDefinitionIndex = 58985u;
#pragma pack(push, 1)
class BCKLGFPHNDN : public ::Il2CppObject {
public:
    ::System::UInt32 DOCIPOEABOM; // 0x10
    ::System::UInt32 GNOCBLOMLAC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB10300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLGFPHNDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLGFPHNDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xBB10310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLGFPHNDN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLGFPHNDN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xBB10360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKLGFPHNDN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKLGFPHNDN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCKLGFPHNDN) == 0x18, "BCKLGFPHNDN size mismatch");
static_assert(offsetof(BCKLGFPHNDN, DOCIPOEABOM) == 0x10, "BCKLGFPHNDN.DOCIPOEABOM offset mismatch");
static_assert(offsetof(BCKLGFPHNDN, GNOCBLOMLAC) == 0x14, "BCKLGFPHNDN.GNOCBLOMLAC offset mismatch");
UNITYSDK_DIAG_POP
