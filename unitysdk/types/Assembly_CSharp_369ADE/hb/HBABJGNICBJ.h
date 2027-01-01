#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HBABJGNICBJ_FFOMAOBFGDE_OFFSET UNITYSDK_OFFSET(0x17644920)

namespace offsets {
struct HBABJGNICBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FFOMAOBFGDE = 0x17644920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBABJGNICBJ_TypeDefinitionIndex = 80983u;
#pragma pack(push, 1)
class HBABJGNICBJ : public ::Il2CppObject {
public:
    using m_AddDiceAsync_d_u_0 = ::HBABJGNICBJ__m_AddDiceAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FFOMAOBFGDE = ::Il2CppObject* (*)(::IDPDJMONKNO*, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FFOMAOBFGDE { static constexpr ::std::uintptr_t rva = 0x17644920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOMAOBFGDE"; using Fn = Fn_FFOMAOBFGDE; };
    static ::Il2CppObject* FFOMAOBFGDE(::IDPDJMONKNO* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBABJGNICBJ_FFOMAOBFGDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::IDPDJMONKNO*, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBABJGNICBJ_FFOMAOBFGDE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBABJGNICBJ) == 0x10, "HBABJGNICBJ size mismatch");
UNITYSDK_DIAG_POP
