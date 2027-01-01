#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDCIKKPIPKA_CABIFHLBBOF_OFFSET UNITYSDK_OFFSET(0x176DFF10)
#define HDCIKKPIPKA_PIOKOOFLFLA_OFFSET UNITYSDK_OFFSET(0x176E0440)

namespace offsets {
struct HDCIKKPIPKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CABIFHLBBOF = 0x176DFF10u;
    static constexpr ::std::uintptr_t kRva_PIOKOOFLFLA = 0x176E0440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDCIKKPIPKA_TypeDefinitionIndex = 78435u;
#pragma pack(push, 1)
class HDCIKKPIPKA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::HDCIKKPIPKA__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::HDCIKKPIPKA__u_u_c_u_DisplayClass0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CABIFHLBBOF = ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CABIFHLBBOF { static constexpr ::std::uintptr_t rva = 0x176DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABIFHLBBOF"; using Fn = Fn_CABIFHLBBOF; };
    static ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* CABIFHLBBOF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDCIKKPIPKA_CABIFHLBBOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDCIKKPIPKA_CABIFHLBBOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PIOKOOFLFLA = ::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIOKOOFLFLA { static constexpr ::std::uintptr_t rva = 0x176E0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOKOOFLFLA"; using Fn = Fn_PIOKOOFLFLA; };
    static ::System::Void PIOKOOFLFLA(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDCIKKPIPKA_PIOKOOFLFLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDCIKKPIPKA_PIOKOOFLFLA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDCIKKPIPKA) == 0x10, "HDCIKKPIPKA size mismatch");
UNITYSDK_DIAG_POP
