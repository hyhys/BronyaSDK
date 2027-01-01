#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAANBJEPKKG_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x17366C30)

namespace offsets {
struct GAANBJEPKKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x17366C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAANBJEPKKG_TypeDefinitionIndex = 51407u;
#pragma pack(push, 1)
class GAANBJEPKKG : public ::Il2CppObject {
public:
    using u_u_c = ::GAANBJEPKKG__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OINBDMGFFJL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x17366C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    static ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAANBJEPKKG_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAANBJEPKKG_OINBDMGFFJL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAANBJEPKKG) == 0x10, "GAANBJEPKKG size mismatch");
UNITYSDK_DIAG_POP
