#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCJMMNKJEB_LABNOBJEDBD_OFFSET UNITYSDK_OFFSET(0xC9ACA00)

namespace offsets {
struct MJCJMMNKJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LABNOBJEDBD = 0xC9ACA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCJMMNKJEB_TypeDefinitionIndex = 81424u;
#pragma pack(push, 1)
class MJCJMMNKJEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LABNOBJEDBD = ::RPG::Client::LittleGame::ComicDessert::CustomerState (*)(::RPG::Client::LittleGame::ComicDessert::CustomerState, ::RPG::Client::LittleGame::ComicDessert::CustomerTrigger, const ::MethodInfo*);
    struct Hook_LABNOBJEDBD { static constexpr ::std::uintptr_t rva = 0xC9ACA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABNOBJEDBD"; using Fn = Fn_LABNOBJEDBD; };
    static ::RPG::Client::LittleGame::ComicDessert::CustomerState LABNOBJEDBD(::RPG::Client::LittleGame::ComicDessert::CustomerState a1, ::RPG::Client::LittleGame::ComicDessert::CustomerTrigger a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCJMMNKJEB_LABNOBJEDBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::CustomerState (*)(::RPG::Client::LittleGame::ComicDessert::CustomerState, ::RPG::Client::LittleGame::ComicDessert::CustomerTrigger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCJMMNKJEB_LABNOBJEDBD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCJMMNKJEB) == 0x10, "MJCJMMNKJEB size mismatch");
UNITYSDK_DIAG_POP
