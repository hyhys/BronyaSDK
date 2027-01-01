#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNICOFFGGOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DDAC0)
#define KNICOFFGGOO_GOKHCCIKBHD_OFFSET UNITYSDK_OFFSET(0xC4DDA30)

namespace offsets {
struct KNICOFFGGOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x10u;
    static constexpr ::std::size_t kField_PageNum = 0x18u;
    static constexpr ::std::size_t kField_PageSize = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DDAC0u;
    static constexpr ::std::uintptr_t kRva_GOKHCCIKBHD = 0xC4DDA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNICOFFGGOO_TypeDefinitionIndex = 67511u;
#pragma pack(push, 1)
class KNICOFFGGOO : public ::Il2CppObject {
public:
    ::PMDPEENJIHC* Base; // 0x10
    ::System::Int32 PageNum; // 0x18
    ::System::Int32 PageSize; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICOFFGGOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICOFFGGOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOKHCCIKBHD = ::KNICOFFGGOO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GOKHCCIKBHD { static constexpr ::std::uintptr_t rva = 0xC4DDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKHCCIKBHD"; using Fn = Fn_GOKHCCIKBHD; };
    static ::KNICOFFGGOO* GOKHCCIKBHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICOFFGGOO_GOKHCCIKBHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNICOFFGGOO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICOFFGGOO_GOKHCCIKBHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNICOFFGGOO) == 0x20, "KNICOFFGGOO size mismatch");
static_assert(offsetof(KNICOFFGGOO, Base) == 0x10, "KNICOFFGGOO.Base offset mismatch");
static_assert(offsetof(KNICOFFGGOO, PageNum) == 0x18, "KNICOFFGGOO.PageNum offset mismatch");
static_assert(offsetof(KNICOFFGGOO, PageSize) == 0x1C, "KNICOFFGGOO.PageSize offset mismatch");
UNITYSDK_DIAG_POP
