#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKJNDCNILF_CTOR_OFFSET UNITYSDK_OFFSET(0x162F1EA0)
#define EFKJNDCNILF_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x162F1EB0)
#define EFKJNDCNILF_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x162F1F00)

namespace offsets {
struct EFKJNDCNILF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_PBJAENMIKEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F1EA0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x162F1EB0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x162F1F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKJNDCNILF_TypeDefinitionIndex = 64673u;
#pragma pack(push, 1)
class EFKJNDCNILF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloorCustomValueConfig* IGHAHBNLIJA; // 0x10
    ::Il2CppObject* PBJAENMIKEJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FloorCustomValueConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKJNDCNILF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKJNDCNILF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x162F1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKJNDCNILF_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKJNDCNILF_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x162F1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKJNDCNILF_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKJNDCNILF_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKJNDCNILF) == 0x20, "EFKJNDCNILF size mismatch");
static_assert(offsetof(EFKJNDCNILF, IGHAHBNLIJA) == 0x10, "EFKJNDCNILF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(EFKJNDCNILF, PBJAENMIKEJ) == 0x18, "EFKJNDCNILF.PBJAENMIKEJ offset mismatch");
UNITYSDK_DIAG_POP
