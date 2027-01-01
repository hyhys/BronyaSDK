#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKGOLMLACGJ_HGAFLLOHNMO_OFFSET UNITYSDK_OFFSET(0xC81C9F0)
#define BKGOLMLACGJ_FIEJJMHKJCH_OFFSET UNITYSDK_OFFSET(0xC81CF00)
#define BKGOLMLACGJ_HGAFLLOHNMO_OFFSET_2 UNITYSDK_OFFSET(0xC81D210)

namespace offsets {
struct BKGOLMLACGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HGAFLLOHNMO = 0xC81C9F0u;
    static constexpr ::std::uintptr_t kRva_FIEJJMHKJCH = 0xC81CF00u;
    static constexpr ::std::uintptr_t kRva_HGAFLLOHNMO_2 = 0xC81D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKGOLMLACGJ_TypeDefinitionIndex = 70382u;
#pragma pack(push, 1)
class BKGOLMLACGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HGAFLLOHNMO = ::Il2CppObject* (*)(::AJCJJOCGIEL*, const ::MethodInfo*);
    struct Hook_HGAFLLOHNMO { static constexpr ::std::uintptr_t rva = 0xC81C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAFLLOHNMO"; using Fn = Fn_HGAFLLOHNMO; };
    static ::Il2CppObject* HGAFLLOHNMO(::AJCJJOCGIEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGOLMLACGJ_HGAFLLOHNMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::AJCJJOCGIEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGOLMLACGJ_HGAFLLOHNMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIEJJMHKJCH = ::AJCJJOCGIEL* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIEJJMHKJCH { static constexpr ::std::uintptr_t rva = 0xC81CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEJJMHKJCH"; using Fn = Fn_FIEJJMHKJCH; };
    static ::AJCJJOCGIEL* FIEJJMHKJCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGOLMLACGJ_FIEJJMHKJCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCJJOCGIEL* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGOLMLACGJ_FIEJJMHKJCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGAFLLOHNMO_2 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_HGAFLLOHNMO_2 { static constexpr ::std::uintptr_t rva = 0xC81D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAFLLOHNMO"; using Fn = Fn_HGAFLLOHNMO_2; };
    static ::Il2CppObject* HGAFLLOHNMO_2(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGOLMLACGJ_HGAFLLOHNMO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGOLMLACGJ_HGAFLLOHNMO_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKGOLMLACGJ) == 0x10, "BKGOLMLACGJ size mismatch");
UNITYSDK_DIAG_POP
