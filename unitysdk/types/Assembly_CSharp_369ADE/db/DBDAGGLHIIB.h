#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBDAGGLHIIB_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CC590)
#define DBDAGGLHIIB_CIOEDCPDEPA_OFFSET UNITYSDK_OFFSET(0xF5CB6B0)

namespace offsets {
struct DBDAGGLHIIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5CC590u;
    static constexpr ::std::uintptr_t kRva_CIOEDCPDEPA = 0xF5CB6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBDAGGLHIIB_TypeDefinitionIndex = 64390u;
#pragma pack(push, 1)
class DBDAGGLHIIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5CC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDAGGLHIIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDAGGLHIIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIOEDCPDEPA = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>* (*)(const ::MethodInfo*);
    struct Hook_CIOEDCPDEPA { static constexpr ::std::uintptr_t rva = 0xF5CB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOEDCPDEPA"; using Fn = Fn_CIOEDCPDEPA; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>* CIOEDCPDEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDAGGLHIIB_CIOEDCPDEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDAGGLHIIB_CIOEDCPDEPA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBDAGGLHIIB) == 0x10, "DBDAGGLHIIB size mismatch");
UNITYSDK_DIAG_POP
