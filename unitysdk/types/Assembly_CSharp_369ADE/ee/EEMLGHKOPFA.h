#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define EEMLGHKOPFA_CTOR_OFFSET UNITYSDK_OFFSET(0x162D7680)
#define EEMLGHKOPFA_UPDATE_OFFSET UNITYSDK_OFFSET(0x162D7690)
#define EEMLGHKOPFA_IGIGCDNODHI_OFFSET UNITYSDK_OFFSET(0x162D76E0)

namespace offsets {
struct EEMLGHKOPFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67819u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D7680u;
    static constexpr ::std::uintptr_t kRva_Update = 0x162D7690u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_IGIGCDNODHI = 0x162D76E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMLGHKOPFA_TypeDefinitionIndex = 67819u;
#pragma pack(push, 1)
class EEMLGHKOPFA : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMLGHKOPFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMLGHKOPFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x162D7690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMLGHKOPFA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMLGHKOPFA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IGIGCDNODHI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IGIGCDNODHI { static constexpr ::std::uintptr_t rva = 0x162D76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGIGCDNODHI"; using Fn = Fn_IGIGCDNODHI; };
    ::System::UInt32 IGIGCDNODHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMLGHKOPFA_IGIGCDNODHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMLGHKOPFA_IGIGCDNODHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMLGHKOPFA) == 0x28, "EEMLGHKOPFA size mismatch");
UNITYSDK_DIAG_POP
