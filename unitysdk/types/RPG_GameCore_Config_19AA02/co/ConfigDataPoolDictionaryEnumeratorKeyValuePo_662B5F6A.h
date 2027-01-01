#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConfigDataPoolDictionaryEnumeratorKeyValuePoolMember_2__DictionaryStorageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ConfigDataPoolDictionaryEnumeratorKeyValuePoolMember_2__DictionaryStorageType : ::System::Int32 {
    Linear = 0,
    StandardHash = 1,
    ExtendedHash = 2,
};
static_assert(sizeof(ConfigDataPoolDictionaryEnumeratorKeyValuePoolMember_2__DictionaryStorageType) == 0x4, "ConfigDataPoolDictionaryEnumeratorKeyValuePoolMember_2__DictionaryStorageType enum size mismatch");
} // namespace RPG::GameCore
