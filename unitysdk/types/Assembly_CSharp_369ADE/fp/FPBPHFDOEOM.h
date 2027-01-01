#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBPHFDOEOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1733ACA0)
#define FPBPHFDOEOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1733ACB0)
#define FPBPHFDOEOM_FKBBJOOEBEF_OFFSET UNITYSDK_OFFSET(0x1733ACC0)

namespace offsets {
struct FPBPHFDOEOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733ACA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1733ACB0u;
    static constexpr ::std::uintptr_t kRva_FKBBJOOEBEF = 0x1733ACC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBPHFDOEOM_TypeDefinitionIndex = 61417u;
#pragma pack(push, 1)
class FPBPHFDOEOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBPHFDOEOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBPHFDOEOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1733ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBPHFDOEOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBPHFDOEOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKBBJOOEBEF = ::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_FKBBJOOEBEF { static constexpr ::std::uintptr_t rva = 0x1733ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBBJOOEBEF"; using Fn = Fn_FKBBJOOEBEF; };
    ::SimpleJSON::JSONNode* FKBBJOOEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBPHFDOEOM_FKBBJOOEBEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBPHFDOEOM_FKBBJOOEBEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBPHFDOEOM) == 0x10, "FPBPHFDOEOM size mismatch");
UNITYSDK_DIAG_POP
