#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJHNJIPKPHN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E88A5D0)

namespace offsets {
struct BJHNJIPKPHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44534u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDGFEIFPJDH = 0x0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E88A5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHNJIPKPHN_TypeDefinitionIndex = 44534u;
#pragma pack(push, 1)
struct BJHNJIPKPHN {
    ::Il2CppList<::System::Int32>* IDGFEIFPJDH; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::BJHNJIPKPHN (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E88A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BJHNJIPKPHN BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHNJIPKPHN_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJHNJIPKPHN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHNJIPKPHN_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHNJIPKPHN) == 0x8, "BJHNJIPKPHN size mismatch");
static_assert(offsetof(BJHNJIPKPHN, IDGFEIFPJDH) == 0x0, "BJHNJIPKPHN.IDGFEIFPJDH offset mismatch");
UNITYSDK_DIAG_POP
