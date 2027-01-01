#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAEILMGIALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D860)

namespace offsets {
struct IAEILMGIALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45586u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGEFDOKJMPD = 0x10u;
    static constexpr ::std::size_t kField_OJDLGOFDCFB = 0x18u;
    static constexpr ::std::size_t kField_DEODHFGFFEB = 0x20u;
    static constexpr ::std::size_t kField_OOICCBGJBEC = 0x28u;
    static constexpr ::std::size_t kField_AFGMFNKLNFK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3D860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAEILMGIALK_TypeDefinitionIndex = 45586u;
#pragma pack(push, 1)
class IAEILMGIALK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector3>* KGEFDOKJMPD; // 0x10
    ::Il2CppObject* OJDLGOFDCFB; // 0x18
    ::Il2CppObject* DEODHFGFFEB; // 0x20
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector3>* OOICCBGJBEC; // 0x28
    ::Il2CppObject* AFGMFNKLNFK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEILMGIALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEILMGIALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAEILMGIALK) == 0x38, "IAEILMGIALK size mismatch");
static_assert(offsetof(IAEILMGIALK, KGEFDOKJMPD) == 0x10, "IAEILMGIALK.KGEFDOKJMPD offset mismatch");
static_assert(offsetof(IAEILMGIALK, OJDLGOFDCFB) == 0x18, "IAEILMGIALK.OJDLGOFDCFB offset mismatch");
static_assert(offsetof(IAEILMGIALK, DEODHFGFFEB) == 0x20, "IAEILMGIALK.DEODHFGFFEB offset mismatch");
static_assert(offsetof(IAEILMGIALK, OOICCBGJBEC) == 0x28, "IAEILMGIALK.OOICCBGJBEC offset mismatch");
static_assert(offsetof(IAEILMGIALK, AFGMFNKLNFK) == 0x30, "IAEILMGIALK.AFGMFNKLNFK offset mismatch");
UNITYSDK_DIAG_POP
