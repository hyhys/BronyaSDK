#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPNMGDFKAGG_CTOR_OFFSET UNITYSDK_OFFSET(0xF30EC00)
#define CPNMGDFKAGG_GET_ID_OFFSET UNITYSDK_OFFSET(0xF30EBF0)

namespace offsets {
struct CPNMGDFKAGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30EC00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF30EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNMGDFKAGG_TypeDefinitionIndex = 82519u;
#pragma pack(push, 1)
class CPNMGDFKAGG : public ::Il2CppObject {
public:
    ::System::String* m_ID_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNMGDFKAGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNMGDFKAGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF30EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::String* get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNMGDFKAGG_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNMGDFKAGG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNMGDFKAGG) == 0x18, "CPNMGDFKAGG size mismatch");
static_assert(offsetof(CPNMGDFKAGG, m_ID_k_u_BackingField) == 0x10, "CPNMGDFKAGG.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
