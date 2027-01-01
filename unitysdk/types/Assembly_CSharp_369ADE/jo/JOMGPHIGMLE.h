#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define JOMGPHIGMLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C6700)
#define JOMGPHIGMLE_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0xC1C6710)

namespace offsets {
struct JOMGPHIGMLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C6700u;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0xC1C6710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMGPHIGMLE_TypeDefinitionIndex = 67838u;
#pragma pack(push, 1)
class JOMGPHIGMLE : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMGPHIGMLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMGPHIGMLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJNIJBIIFGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0xC1C6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::System::UInt32 FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMGPHIGMLE_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMGPHIGMLE_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMGPHIGMLE) == 0x28, "JOMGPHIGMLE size mismatch");
UNITYSDK_DIAG_POP
