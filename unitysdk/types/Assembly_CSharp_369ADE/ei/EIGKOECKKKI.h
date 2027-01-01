#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIGKOECKKKI_CTOR_OFFSET UNITYSDK_OFFSET(0x16EBA640)
#define EIGKOECKKKI_DAENBNOKBKK_OFFSET UNITYSDK_OFFSET(0x16EBA340)
#define EIGKOECKKKI_DAENBNOKBKK_OFFSET_2 UNITYSDK_OFFSET(0x16EBA450)

namespace offsets {
struct EIGKOECKKKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EBA640u;
    static constexpr ::std::uintptr_t kRva_DAENBNOKBKK = 0x16EBA340u;
    static constexpr ::std::uintptr_t kRva_DAENBNOKBKK_2 = 0x16EBA450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIGKOECKKKI_TypeDefinitionIndex = 55970u;
#pragma pack(push, 1)
class EIGKOECKKKI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EBA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGKOECKKKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGKOECKKKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAENBNOKBKK = ::System::UInt32 (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_DAENBNOKBKK { static constexpr ::std::uintptr_t rva = 0x16EBA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAENBNOKBKK"; using Fn = Fn_DAENBNOKBKK; };
    static ::System::UInt32 DAENBNOKBKK(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGKOECKKKI_DAENBNOKBKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGKOECKKKI_DAENBNOKBKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DAENBNOKBKK_2 = ::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*);
    struct Hook_DAENBNOKBKK_2 { static constexpr ::std::uintptr_t rva = 0x16EBA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAENBNOKBKK"; using Fn = Fn_DAENBNOKBKK_2; };
    static ::System::UInt32 DAENBNOKBKK_2(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGKOECKKKI_DAENBNOKBKK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGKOECKKKI_DAENBNOKBKK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIGKOECKKKI) == 0x10, "EIGKOECKKKI size mismatch");
UNITYSDK_DIAG_POP
