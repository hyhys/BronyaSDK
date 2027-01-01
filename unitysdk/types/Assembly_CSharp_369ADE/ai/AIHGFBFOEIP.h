#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIHGFBFOEIP_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2B600)
#define AIHGFBFOEIP_MHIAHPFDLNJ_OFFSET UNITYSDK_OFFSET(0x12A2B610)

namespace offsets {
struct AIHGFBFOEIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2B600u;
    static constexpr ::std::uintptr_t kRva_MHIAHPFDLNJ = 0x12A2B610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIHGFBFOEIP_TypeDefinitionIndex = 81035u;
#pragma pack(push, 1)
class AIHGFBFOEIP : public ::Il2CppObject {
public:
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGFBFOEIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGFBFOEIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHIAHPFDLNJ = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MHIAHPFDLNJ { static constexpr ::std::uintptr_t rva = 0x12A2B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIAHPFDLNJ"; using Fn = Fn_MHIAHPFDLNJ; };
    ::OKIBCDEFAAM* MHIAHPFDLNJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHGFBFOEIP_MHIAHPFDLNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHGFBFOEIP_MHIAHPFDLNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIHGFBFOEIP) == 0x18, "AIHGFBFOEIP size mismatch");
static_assert(offsetof(AIHGFBFOEIP, PDENFEFCAGN) == 0x10, "AIHGFBFOEIP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
