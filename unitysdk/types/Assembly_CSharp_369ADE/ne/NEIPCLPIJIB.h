#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEIPCLPIJIB_NKCKKFAHKNN_OFFSET UNITYSDK_OFFSET(0xCBDBB40)

namespace offsets {
struct NEIPCLPIJIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NKCKKFAHKNN = 0xCBDBB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEIPCLPIJIB_TypeDefinitionIndex = 82322u;
#pragma pack(push, 1)
class NEIPCLPIJIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NKCKKFAHKNN = ::BKFOHAKAJLP* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NKCKKFAHKNN { static constexpr ::std::uintptr_t rva = 0xCBDBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCKKFAHKNN"; using Fn = Fn_NKCKKFAHKNN; };
    static ::BKFOHAKAJLP* NKCKKFAHKNN(::AGCPAMNLCGN* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIPCLPIJIB_NKCKKFAHKNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKFOHAKAJLP* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIPCLPIJIB_NKCKKFAHKNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEIPCLPIJIB) == 0x10, "NEIPCLPIJIB size mismatch");
UNITYSDK_DIAG_POP
