#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPDPHDBNDJ_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x173066E0)

namespace offsets {
struct FNPDPHDBNDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x173066E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPDPHDBNDJ_TypeDefinitionIndex = 78254u;
#pragma pack(push, 1)
class FNPDPHDBNDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(::System::UInt32, ::System::String*, ::BOEEDNCHKMI*, ::Il2CppArray<::IMBPFFMCJDF>*, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x173066E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* LHLALAKKKKJ(::System::UInt32 a1, ::System::String* a2, ::BOEEDNCHKMI* a3, ::Il2CppArray<::IMBPFFMCJDF>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPDPHDBNDJ_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(::System::UInt32, ::System::String*, ::BOEEDNCHKMI*, ::Il2CppArray<::IMBPFFMCJDF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPDPHDBNDJ_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPDPHDBNDJ) == 0x10, "FNPDPHDBNDJ size mismatch");
UNITYSDK_DIAG_POP
