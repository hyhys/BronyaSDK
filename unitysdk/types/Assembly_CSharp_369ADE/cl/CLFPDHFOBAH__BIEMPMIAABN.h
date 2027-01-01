#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLFPDHFOBAH_BIEMPMIAABN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFE8C0)

namespace offsets {
struct CLFPDHFOBAH__BIEMPMIAABN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49004u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOMPKBLKKKH = 0x0u;
    static constexpr ::std::size_t kField_LFJIKJGMAAK = 0x10u;
    static constexpr ::std::size_t kField_FKAFLBNBCBG = 0x20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFE8C0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH__BIEMPMIAABN_TypeDefinitionIndex = 49004u;
#pragma pack(push, 1)
struct CLFPDHFOBAH__BIEMPMIAABN {
    ::std::uint8_t JOMPKBLKKKH[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+JIELDHAHKHB>)
    ::std::uint8_t LFJIKJGMAAK[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+DEIKEMLGMEC>)
    ::std::uint8_t FKAFLBNBCBG[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<CLFPDHFOBAH+DKKJHKJEJLM>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFE8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_BIEMPMIAABN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_BIEMPMIAABN_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH__BIEMPMIAABN) == 0x30, "CLFPDHFOBAH__BIEMPMIAABN size mismatch");
static_assert(offsetof(CLFPDHFOBAH__BIEMPMIAABN, JOMPKBLKKKH) == 0x0, "CLFPDHFOBAH__BIEMPMIAABN.JOMPKBLKKKH offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__BIEMPMIAABN, LFJIKJGMAAK) == 0x10, "CLFPDHFOBAH__BIEMPMIAABN.LFJIKJGMAAK offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__BIEMPMIAABN, FKAFLBNBCBG) == 0x20, "CLFPDHFOBAH__BIEMPMIAABN.FKAFLBNBCBG offset mismatch");
UNITYSDK_DIAG_POP
