#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPLCGFKGEIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BB710)
#define OPLCGFKGEIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0BB330)

namespace offsets {
struct OPLCGFKGEIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56587u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0BB710u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0BB330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPLCGFKGEIO_TypeDefinitionIndex = 56587u;
#pragma pack(push, 1)
class OPLCGFKGEIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0BB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLCGFKGEIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLCGFKGEIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOAKMDKBOJJ* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0BB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FOAKMDKBOJJ* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLCGFKGEIO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLCGFKGEIO_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPLCGFKGEIO) == 0x10, "OPLCGFKGEIO size mismatch");
UNITYSDK_DIAG_POP
