#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJAABNBJMEH_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1F0B0F40)

namespace offsets {
struct JJAABNBJMEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10665u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLJFNCBAGJB = 0x0u;
    static constexpr ::std::size_t kField_GKGAKIADDCD = 0x8u;
    static constexpr ::std::size_t kField_NMBCAEAPIPN = 0x10u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1F0B0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJAABNBJMEH_TypeDefinitionIndex = 10665u;
#pragma pack(push, 1)
struct JJAABNBJMEH {
    using ChunkAccessor_1 = ::JJAABNBJMEH__ChunkAccessor_1;
    ::std::uint8_t NLJFNCBAGJB[0x8]; // 0x0 (opaque: JJAABNBJMEH+ChunkAccessor<System.Byte>)
    ::std::uint8_t GKGAKIADDCD[0x8]; // 0x8 (opaque: JJAABNBJMEH+ChunkAccessor<RPG.GameCore.FixPoint>)
    ::std::uint8_t NMBCAEAPIPN[0x8]; // 0x10 (opaque: JJAABNBJMEH+ChunkAccessor<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACMKLFOMPFC = ::JJAABNBJMEH (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1F0B0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::JJAABNBJMEH ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAABNBJMEH_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJAABNBJMEH (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAABNBJMEH_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJAABNBJMEH) == 0x18, "JJAABNBJMEH size mismatch");
static_assert(offsetof(JJAABNBJMEH, NLJFNCBAGJB) == 0x0, "JJAABNBJMEH.NLJFNCBAGJB offset mismatch");
static_assert(offsetof(JJAABNBJMEH, GKGAKIADDCD) == 0x8, "JJAABNBJMEH.GKGAKIADDCD offset mismatch");
static_assert(offsetof(JJAABNBJMEH, NMBCAEAPIPN) == 0x10, "JJAABNBJMEH.NMBCAEAPIPN offset mismatch");
UNITYSDK_DIAG_POP
