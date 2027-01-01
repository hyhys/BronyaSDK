#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJDBAANADDF_CTOR_OFFSET UNITYSDK_OFFSET(0x174F2370)
#define GJDBAANADDF_CREATE_OFFSET UNITYSDK_OFFSET(0x174F2260)

namespace offsets {
struct GJDBAANADDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F2370u;
    static constexpr ::std::uintptr_t kRva_Create = 0x174F2260u;
    static constexpr int kSlot_Create = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJDBAANADDF_TypeDefinitionIndex = 76502u;
#pragma pack(push, 1)
class GJDBAANADDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDBAANADDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDBAANADDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::CJPDCBEEOKA* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x174F2260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::CJPDCBEEOKA* Create(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::GameCore::EventType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJDBAANADDF_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJPDCBEEOKA* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJDBAANADDF_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::CJPDCBEEOKA* CallVirtual_Create(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::GameCore::EventType a3, ::System::UInt32 a4) {
        return ::unitysdk::invoke_virtual<::CJPDCBEEOKA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJDBAANADDF) == 0x10, "GJDBAANADDF size mismatch");
UNITYSDK_DIAG_POP
