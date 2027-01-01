#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBJBCNAJMEB_HJKNFBMCCHF_OFFSET UNITYSDK_OFFSET(0xF5D7AB0)
#define DBJBCNAJMEB_KOKIMIMIEHE_OFFSET UNITYSDK_OFFSET(0xF5D7B60)

namespace offsets {
struct DBJBCNAJMEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HJKNFBMCCHF = 0xF5D7AB0u;
    static constexpr ::std::uintptr_t kRva_KOKIMIMIEHE = 0xF5D7B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBJBCNAJMEB_TypeDefinitionIndex = 81176u;
#pragma pack(push, 1)
class DBJBCNAJMEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HJKNFBMCCHF = ::System::Boolean (*)(::Il2CppArray<::PLHBGIAIELH*>*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook_HJKNFBMCCHF { static constexpr ::std::uintptr_t rva = 0xF5D7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKNFBMCCHF"; using Fn = Fn_HJKNFBMCCHF; };
    static ::System::Boolean HJKNFBMCCHF(::Il2CppArray<::PLHBGIAIELH*>* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJBCNAJMEB_HJKNFBMCCHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::PLHBGIAIELH*>*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJBCNAJMEB_HJKNFBMCCHF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KOKIMIMIEHE = ::System::Boolean (*)(::Il2CppArray<::PLHBGIAIELH*>*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook_KOKIMIMIEHE { static constexpr ::std::uintptr_t rva = 0xF5D7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKIMIMIEHE"; using Fn = Fn_KOKIMIMIEHE; };
    static ::System::Boolean KOKIMIMIEHE(::Il2CppArray<::PLHBGIAIELH*>* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJBCNAJMEB_KOKIMIMIEHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::PLHBGIAIELH*>*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJBCNAJMEB_KOKIMIMIEHE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBJBCNAJMEB) == 0x10, "DBJBCNAJMEB size mismatch");
UNITYSDK_DIAG_POP
